// 功能：BW2231 内嵌 QCA 补丁 0x21252，以索引同时访问 0x48 和 8 字节记录，检查标志并用地址字段查询编号，按结果更新对应项目。
// 名称：FUN_000a99c6
// 地址：0xa99c6
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x21252 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a99c6(int param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  piVar3 = _DAT_000213c0;
  iVar10 = param_1 * 0x48 + *_DAT_00021364;
  iVar9 = 0xff;
  param_1 = param_1 * 8;
  if (((((char)_DAT_00021350[2] == '\0') ||
       (-1 < (int)((uint)*(byte *)(param_1 + *_DAT_000213c0 + 7) << 0x1e))) ||
      (iVar9 = (*(code *)*_DAT_000213e4)(iVar10 + 0x37,*(undefined1 *)(iVar10 + 0x36)),
      iVar9 == 0xff)) ||
     (iVar5 = func_0x00027424(*_DAT_00021350 + iVar9 * 0x30,_DAT_000213c8,0x10), iVar5 == 0)) {
    bVar1 = *(byte *)(param_1 + *piVar3 + 7);
    *(byte *)(iVar10 + 0x28) = bVar1 & 1;
    puVar4 = _DAT_0002169c;
    if ((bVar1 & 1) == 0) {
      *(undefined2 *)(iVar10 + 0x30) = *_DAT_0002169c;
      *(undefined2 *)(iVar10 + 0x32) = puVar4[1];
      *(undefined2 *)(iVar10 + 0x34) = puVar4[2];
    }
    else {
      func_0x00027418(iVar10 + 0x30,iVar10 + 0x3d);
    }
  }
  else {
    *(undefined1 *)(iVar10 + 0x28) = 1;
    func_0x00027418(iVar10 + 0x30,iVar9 * 6 + *_DAT_000213cc);
  }
  uVar6 = func_0x000277b4(iVar10 + 0x30);
  func_0x00027238(_DAT_000213fc,0x78,0x213e8,uVar6);
  iVar5 = _DAT_00021400;
  if ((int)((uint)*(ushort *)(_DAT_00021400 + 8) << 0x1e) < 0) {
    (*(code *)*_DAT_00021404)(3,1,_DAT_000213fc);
  }
  if ((*(char *)(iVar10 + 0x27) != '\x04') && (*(char *)(iVar10 + 0x27) != '\x01')) {
    return;
  }
  if (iVar9 != 0xff) {
    iVar7 = iVar9 * 0x30 + 0x10;
    iVar8 = func_0x00027424(*_DAT_00021350 + iVar7,_DAT_000213c8,0x10);
    if (iVar8 != 0) {
      *(undefined1 *)(param_1 + *piVar3 + 6) = 1;
      piVar2 = _DAT_00021350;
      iVar10 = iVar9 * 0x30 + 0x20;
      func_0x000277c0(*_DAT_00021350 + iVar7,*_DAT_00021350 + iVar10);
      iVar10 = *piVar2 + iVar10;
      iVar9 = *piVar3;
      goto LAB_00021442;
    }
  }
  *(undefined1 *)(param_1 + *piVar3 + 6) = *(undefined1 *)(iVar10 + 0x36);
  iVar9 = *piVar3;
  iVar10 = iVar10 + 0x37;
LAB_00021442:
  func_0x00027418(param_1 + iVar9,iVar10);
  uVar6 = func_0x000277b4(param_1 + *piVar3);
  func_0x00027238(_DAT_000216b4,0x78,0x216a0,uVar6);
  if ((int)((uint)*(ushort *)(iVar5 + 8) << 0x1e) < 0) {
    (*(code *)*_DAT_000216b8)(3,1,_DAT_000216b4);
  }
  return;
}
