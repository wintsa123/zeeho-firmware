// 功能：QCA6125 补丁 0x4be94，将当前记录 +0xb 置 0xff，按寄存器掩码 0x90 选择附加操作，清理 +0x10 的位 3 并返回其最低位。
// 名称：FUN_00111514
// 地址：0x111514
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4be94 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_00111514(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined2 uStack_1c;

  iVar1 = _DAT_0004c070;
  *(undefined1 *)(_DAT_0004c070 + 0xb) = 0xff;
  if ((~*_DAT_0004c0ac & 0x90) == 0) {
    (*(code *)*_DAT_0004c0c4)();
    FUN_000f1040(*(undefined1 *)(_DAT_0004c090 + 1),*(undefined1 *)(iVar1 + 1),_DAT_0004c0c8);
    iVar4 = _DAT_0004c0f4;
    iVar2 = _DAT_0004c0bc;
    iVar3 = *(int *)(param_1 + 0xc);
    if (((((iVar3 != _DAT_0004c0f0) || (*(char *)(iVar1 + 10) != '\x04')) &&
         ((iVar3 != _DAT_0004c0f8 || (*(char *)(iVar1 + 10) != '\b')))) &&
        ((iVar3 != _DAT_0004c0f4 || (*(char *)(iVar1 + 10) != '\a')))) &&
       ((iVar3 != _DAT_0004c0fc || (*(char *)(iVar1 + 10) != '\a')))) {
      *(uint *)(_DAT_0004c0bc + 0x28) = *(uint *)(_DAT_0004c0bc + 0x28) | 1;
      return 0;
    }
    if ((*(int *)(_DAT_0004c0d8 + 0x68) != 0) &&
       (((*_DAT_0004c0c8 - *(int *)(*(int *)(_DAT_0004c0d8 + 0x68) + 8)) + 2U & 0xfffffff) <=
        _DAT_0004c0dc)) {
LAB_0004bf5a:
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 1;
      *(ushort *)(iVar1 + 0x10) = *(ushort *)(iVar1 + 0x10) & 0xfff7;
      return 0;
    }
    *(ushort *)(iVar1 + 0x10) = *(ushort *)(iVar1 + 0x10) | 1;
    if ((*(int *)(_DAT_0004c0a0 + 0xc) == iVar4) &&
       (iVar4 = (*(code *)*_DAT_0004c0e4)(), iVar4 == 0)) {
      uStack_20 = *(undefined4 *)(_DAT_0004c0e8 + 0x18);
      uStack_1c = (undefined2)*(undefined4 *)(_DAT_0004c0e8 + 0x1c);
      iVar4 = FUN_0011576c(*(undefined1 *)(_DAT_0004c0ec + 0x1c),&uStack_20,_DAT_0004c0c8);
      if (iVar4 == 0) goto LAB_0004bf5a;
    }
    *(ushort *)(iVar1 + 0x10) = *(ushort *)(iVar1 + 0x10) & 0xfff7;
  }
  return *(ushort *)(iVar1 + 0x10) & 1;
}
