// 功能：将调用转交给 FUN_000337a0。
// 名称：FUN_000775fa
// 地址：0x775fa
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000775fa(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000337a0(2,"%sclass %d constructed %d tag 0x%x",param_2,*(undefined1 *)(param_1 + 5),
               *(undefined1 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),param_3);
  return;
}
