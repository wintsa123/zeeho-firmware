// 功能：将调用转交给 FUN_000204c8。
// 名称：FUN_000b3738
// 地址：0xb3738
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3738(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000204c8(2,"%s - found class %d constructed %d tag 0x%x",param_2,*(undefined1 *)(param_1 + 5),
               *(undefined1 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),param_3);
  return;
}
