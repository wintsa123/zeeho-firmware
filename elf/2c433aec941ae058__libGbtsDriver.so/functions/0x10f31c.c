// 功能：QCA6125 补丁 0x49c9c，结合 0x403ff008 的位 9 和对象编号表项调整状态，按条件对 +0x1ee 与 +0x1ef 置位掩码 2。
// 名称：FUN_0010f31c
// 地址：0x10f31c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x49c9c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f31c(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = _DAT_0004a038;
  iVar2 = _DAT_0004a02c;
  if (*param_1 != 0) {
    if (*(int *)(_DAT_0004a02c + 8) << 0x16 < 0) {
      if (*(char *)((uint)*(byte *)(*param_1 + 0x1f2) * 0x10 + _DAT_0004a030 + 1) == '\0') {
        *(short *)(_DAT_0004a034 + 0x20) = *(short *)(_DAT_0004a034 + 0x20) + 1;
        *(short *)(iVar1 + 0x1a) = *(short *)(iVar1 + 0x1a) + 1;
      }
      else {
        *(short *)(_DAT_0004a034 + 0x22) = *(short *)(_DAT_0004a034 + 0x22) + 1;
        *(short *)(iVar1 + 0x1c) = *(short *)(iVar1 + 0x1c) + 1;
      }
      iVar1 = *param_1;
      if (iVar1 != 0) {
        *(short *)(iVar1 + 0x1fc) = *(short *)(iVar1 + 0x1fc) + 1;
        *(char *)(*param_1 + 0x20c) = *(char *)(*param_1 + 0x20c) + '\x01';
        iVar1 = *param_1;
        if (iVar1 != 0) {
          uVar3 = *(uint *)(iVar1 + 0x21c) & 0xfffffff0;
          *(uint *)(iVar1 + 0x21c) = uVar3;
          *(uint *)(*param_1 + 0x21c) = uVar3 | 5;
        }
      }
      *(undefined4 *)(iVar2 + 8) = 0x200;
    }
    func_0x00056358(param_1);
    iVar2 = *param_1;
    if (((((int)((uint)*(ushort *)(_DAT_0004a03c + 0x10) << 0x1d) < 0) &&
         (*(char *)(*(int *)(iVar2 + 0x164) + 0x1d) == '\0')) &&
        (*(char *)(*(int *)(_DAT_0004a03c + 0xc) + 5) == '\x01')) &&
       (*(char *)(_DAT_0004a040 + 5) == '\x03')) {
      *(byte *)(iVar2 + 0x1ed) = *(byte *)(iVar2 + 0x1ed) & 0xfc;
      if (*(char *)(_DAT_0004a044 + 0x11) == '\x01') {
        *(byte *)(iVar2 + 0x1ee) = *(byte *)(iVar2 + 0x1ee) | 2;
        return;
      }
      *(byte *)(iVar2 + 0x1ef) = *(byte *)(iVar2 + 0x1ef) | 2;
    }
  }
  return;
}
