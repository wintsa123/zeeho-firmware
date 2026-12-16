// 功能：QCA6125 补丁 0x2b5d0，按当前索引在两张不同步长的表中取值，计算 +0x68 与 +0x6c 的差并组装以零项结束的描述表。
// 名称：FUN_000f0c50
// 地址：0xf0c50
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2b5d0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f0c50(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  cVar2 = *(char *)(_DAT_0002b8a4 + 0x18);
  iVar10 = (int)cVar2;
  iVar7 = iVar10 * 0xe8 + *_DAT_0002b884;
  uVar11 = (uint)(short)(*(short *)(iVar7 + 0x68) - *(short *)(iVar7 + 0x6c));
  *_DAT_0002b86c = 2;
  puVar6 = _DAT_0002b8a8;
  iVar12 = iVar10 * 0x7c;
  iVar7 = *_DAT_0002b88c;
  *_DAT_0002b8a8 = *(undefined4 *)(iVar12 + iVar7 + 0x48);
  puVar4 = _DAT_0002b878;
  _DAT_0002b878[1] = (short)puVar6;
  *puVar4 = 4;
  uVar8 = FUN_000f0832(0,*(undefined1 *)(_DAT_0002b8ac + 0x16),0,0,cVar2,iVar12 + iVar7 + 0x34);
  pbVar3 = _DAT_0002b86c;
  if (*(char *)(iVar12 + *_DAT_0002b88c + 0x70) != '\0') {
    if (uVar8 == 1) {
      _DAT_0002b864[1] = 0;
      if (0xd < *pbVar3) {
        (*(code *)*_DAT_0002b874)(0,_DAT_0002b8b0,1,0x85);
        func_0x000553f8();
      }
      puVar4 = _DAT_0002b878;
      bVar1 = *pbVar3;
      _DAT_0002b878[(uint)bVar1 * 2] = 1;
      puVar4[(uint)bVar1 * 2 + 1] = (short)_DAT_0002b8b4;
      *pbVar3 = bVar1 + 1;
      uVar8 = 2;
    }
    if (0xd < *_DAT_0002b86c) {
      (*(code *)*_DAT_0002b874)(0,_DAT_0002b8b8,1,0x85);
      func_0x000553f8();
    }
    puVar4 = _DAT_0002b878;
    iVar7 = iVar12 + *_DAT_0002b88c;
    bVar1 = *_DAT_0002b86c;
    _DAT_0002b878[(uint)bVar1 * 2] = (ushort)*(byte *)(iVar7 + 0x70);
    puVar4[(uint)bVar1 * 2 + 1] = (short)_DAT_0002b8bc[1];
    *_DAT_0002b86c = bVar1 + 1;
    *_DAT_0002b864 = *_DAT_0002b864 & 0xc0 | *(char *)(iVar7 + 0x70) + (char)uVar8 + -1 & 0x3fU;
    uVar8 = *(byte *)(iVar7 + 0x70) + uVar8 & 0xff;
    if ((*(byte *)(iVar7 + 0x72) != 0) &&
       (iVar13 = iVar12,
       puVar9 = (undefined1 *)(*(code *)*_DAT_0002b890)(*(byte *)(iVar7 + 0x72) + 3),
       puVar9 != (undefined1 *)0x0)) {
      *puVar9 = 0;
      puVar9[1] = cVar2;
      piVar5 = _DAT_0002b88c;
      puVar9[2] = *(undefined1 *)(iVar13 + *_DAT_0002b88c + 0x72);
      func_0x00055434(puVar9 + 3,iVar13 + *piVar5 + 0x71,*(undefined1 *)(iVar13 + *piVar5 + 0x72));
      (*(code *)*_DAT_0002b898)(puVar9,_DAT_0002b894);
      (*(code *)*_DAT_0002b8a0)(*_DAT_0002b89c,0x80000000);
    }
    *(undefined1 *)(iVar12 + *_DAT_0002b88c + 0x70) = 0;
  }
  if ((int)(0xff - uVar8) < (int)uVar11) {
    uVar11 = 0xff - uVar8;
  }
  (*(code *)*_DAT_0002b8c0)(7,0,0,uVar8 + uVar11 & 0xff);
  puVar6 = _DAT_0002b8bc;
  if (uVar11 != 0) {
    FUN_00103880(iVar10 * 0xc + _DAT_0002b8c4,0,*_DAT_0002b8bc,uVar11 & 0xffff);
    pbVar3 = _DAT_0002b86c;
    if (0xd < *_DAT_0002b86c) {
      (*(code *)*_DAT_0002b874)(0,_DAT_0002b8c8,1,0x85);
      func_0x000553f8();
    }
    puVar4 = _DAT_0002b878;
    bVar1 = *pbVar3;
    _DAT_0002b878[(uint)bVar1 * 2] = (short)uVar11;
    puVar4[(uint)bVar1 * 2 + 1] = (short)*puVar6;
    *pbVar3 = bVar1 + 1;
    iVar7 = iVar10 * 0xe8 + *_DAT_0002b884;
    *(short *)(iVar7 + 0x6c) = *(short *)(iVar7 + 0x6c) + (short)uVar11;
  }
  pbVar3 = _DAT_0002b86c;
  if (0xd < *_DAT_0002b86c) {
    (*(code *)*_DAT_0002b874)(0,_DAT_0002b8cc,1,0x85);
    func_0x000553f8();
  }
  puVar4 = _DAT_0002b878;
  bVar1 = *pbVar3;
  _DAT_0002b878[(uint)bVar1 * 2] = 0;
  puVar4[(uint)bVar1 * 2 + 1] = 0;
  *pbVar3 = bVar1 + 1;
  return;
}
