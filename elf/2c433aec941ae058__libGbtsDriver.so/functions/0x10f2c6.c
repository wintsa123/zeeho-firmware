// 功能：QCA6125 补丁 0x49c46，对非空对象检查 0x403ff008 的位 9，按条件增加 +0x1fc 计数，更新 +0x21c 并写回寄存器状态。
// 名称：FUN_0010f2c6
// 地址：0x10f2c6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x49c46 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f2c6(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = _DAT_0004a02c;
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (*(int *)(_DAT_0004a02c + 8) << 0x16 < 0) {
      *(short *)(iVar2 + 0x1fc) = *(short *)(iVar2 + 0x1fc) + 1;
      *(char *)(*param_1 + 0x20c) = *(char *)(*param_1 + 0x20c) + '\x01';
      iVar2 = *param_1;
      if (iVar2 != 0) {
        uVar3 = *(uint *)(iVar2 + 0x21c) & 0xfffffff0;
        *(uint *)(iVar2 + 0x21c) = uVar3;
        *(uint *)(*param_1 + 0x21c) = uVar3 | 5;
      }
      *(undefined4 *)(iVar1 + 8) = 0x200;
    }
    func_0x0005634c();
  }
  return;
}
