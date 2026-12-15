// 功能：QCA6125 补丁 0x23038，读取通道记录的两字节值，非零时通过另一回调处理，按条件更新对象 +0xf4 及 +0x29e 位图。
// 名称：FUN_000e86b8
// 地址：0xe86b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x23038 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e86b8(int param_1)

{
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  short asStack_20 [2];
  undefined1 auStack_1c [8];

  iVar2 = _DAT_00023060;
  (*(code *)*_DAT_00023088)
            ((uint)*(byte *)(param_1 + 0x2b5) * 0x28 + _DAT_00023060 + 4,asStack_20,2,0);
  if (asStack_20[0] != 0) {
    auStack_1c[0] = 0;
    (*(code *)*_DAT_00023240)
              ((uint)*(byte *)(param_1 + 0x2b5) * 0x28 + iVar2 + 4,auStack_1c,1,
               *(byte *)(param_1 + 0x2b5) + 2);
    (*(code *)*_DAT_00023244)((uint)*(byte *)(param_1 + 0x2b5) * 0x28 + iVar2 + 4,asStack_20[0]);
    iVar4 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28 + iVar2;
    sVar1 = *(short *)(iVar4 + 0x20);
    if (sVar1 != 0) {
      *(short *)(iVar4 + 0x20) = sVar1 + -1;
    }
    *(undefined2 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x28 + iVar2 + 0x14) = 4;
    if ((((*(char *)(param_1 + 0x10f) != '\0') &&
         ((undefined4 *)(param_1 + 0xd4) != (undefined4 *)0x0)) &&
        (*(char *)(param_1 + 0xf0) == '\x01')) &&
       ((*(undefined2 *)(param_1 + 0x1e2) = 4, (int)((uint)*(ushort *)(param_1 + 0x108) << 0x1d) < 0
        && (-1 < (int)((uint)*(byte *)(param_1 + 0x29e) << 0x1d))))) {
      *(undefined1 *)(param_1 + 0x10f) = 1;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined1 *)(param_1 + 0xee) = 0;
      *(undefined1 *)(param_1 + 0xef) = 0;
      (*(code *)*_DAT_00023248)();
      uVar3 = (*(code *)*_DAT_0002324c)(param_1);
      *(undefined1 *)(param_1 + 0xf4) = uVar3;
      *(byte *)(param_1 + 0x29e) = *(byte *)(param_1 + 0x29e) | 4;
    }
  }
  return;
}
