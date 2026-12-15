// 功能：QCA6125 补丁 0x4789a，清除 0x578c2 的 +1 字节掩码 2，经 0x1534c 查询消息 +0x12 对应状态，随后交给回收槽。
// 名称：FUN_0010cf1a
// 地址：0x10cf1a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4789a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010cf1a(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;

  iVar4 = *_DAT_00047a80;
  cVar1 = *(char *)(param_1 + 4);
  iVar8 = (int)cVar1;
  *(byte *)(_DAT_00047a8c + 1) = *(byte *)(_DAT_00047a8c + 1) & 0xfd;
  iStack_1c = iVar4;
  uVar5 = (*(code *)*_DAT_00047a88)(*(undefined1 *)(param_1 + 0x12),0);
  piVar2 = _DAT_00047a84;
  iVar10 = iVar8 * 0xe8;
  *(undefined4 *)(iVar10 + *_DAT_00047a84 + 0xbc) = 0;
  iVar11 = _DAT_00047a9c;
  iVar6 = iVar10 + *piVar2;
  if ((*(char *)(iVar6 + 0x44) == -0x7f) && (3 < uVar5)) {
    *(undefined1 *)(_DAT_00047a9c + 9) = 8;
    *_DAT_00047aa0 = 0;
    puVar3 = _DAT_00047aa0;
    _DAT_00047aa0[3] = _DAT_00047ad4;
    *(char *)(puVar3 + 0x16) = cVar1;
    *(undefined1 *)(iVar11 + 0x14) = *(undefined1 *)(iVar6 + 200);
    *(undefined1 *)(iVar11 + 0x15) = *(undefined1 *)(iVar6 + 0xb8);
    *(undefined1 *)(iVar11 + 0x17) = 1;
    FUN_00115380(param_1,auStack_28);
    (*(code *)*_DAT_00047aa8)(auStack_28,_DAT_00047aa0[1] + 0x14);
    _DAT_00047aa0[6] = auStack_28[0];
    *(byte *)(iVar11 + 0x16) = *(byte *)(iVar10 + *_DAT_00047a84 + 0x59) & 0xd0;
    uStack_20 = uRam00047ab4;
    (*(code *)*_DAT_00047ab8)(0x2f);
    if (*_DAT_00047abc == '\x01') {
      (*(code *)*_DAT_00047ac0)(2,&uStack_20);
    }
    iVar6 = (int)(short)(*(short *)(iVar10 + *_DAT_00047a84 + 0x3c) -
                        *(short *)(iVar10 + *_DAT_00047a84 + 0x40));
    uVar5 = FUN_00116896(*(byte *)(iVar11 + 0x16) | 0x10);
    if (((int)(0xff - uVar5) < iVar6) ||
       ((1 < *(byte *)(iVar10 + *_DAT_00047a84 + 0xb8) &&
        ((*(ushort *)(_DAT_00047ad8 + 4) < uVar5 ||
         ((int)(*(ushort *)(_DAT_00047ad8 + 4) - uVar5) < iVar6)))))) {
      *(byte *)(iVar11 + 0x16) = *(byte *)(iVar11 + 0x16) | 0x10;
      uVar7 = 0xff;
      uVar5 = (uint)*(byte *)(iVar10 + *_DAT_00047a84 + 0xb8);
      if (1 < uVar5) {
        uVar7 = (uint)*(ushort *)(_DAT_00047ad8 + 4);
      }
      iVar11 = (uint)*(ushort *)(_DAT_00047ac8 + uVar5 * 2) +
               uVar7 * *(byte *)(_DAT_00047acc + uVar5) + 0x12d;
      if (uVar5 < 2) {
        uVar9 = FUN_0010b438(cVar1,0xff,0);
        FUN_0010cbc6(iVar8,0x44,param_1 + 8,iVar11,uVar9);
      }
      else {
        uVar9 = FUN_0010b438(cVar1,*(undefined2 *)(_DAT_00047ad8 + 4),0);
        FUN_0010cbc6(iVar8,0x44,param_1 + 8,iVar11,uVar9);
      }
      *(byte *)(_DAT_00047a8c + 1) = *(byte *)(_DAT_00047a8c + 1) | 2;
    }
    (*(code *)*_DAT_00047ad0)(0x1a,0xe,1);
    (*(code *)*_DAT_00047a94)(param_1);
    uVar9 = 1;
  }
  else {
    (*(code *)*_DAT_00047a94)(param_1);
    uVar9 = 0;
  }
  if (iStack_1c != iVar4) {
    func_0x00055410();
  }
  return uVar9;
}
