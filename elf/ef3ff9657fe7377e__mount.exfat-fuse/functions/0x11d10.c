// 功能：将调用转交给 FUN_00011a06。
// 名称：FUN_00011d10
// 地址：0x11d10
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00011d10(int param_1)

{
  FUN_00011a06(param_1,*(undefined4 *)(param_1 + 0xc));
  return;
}
