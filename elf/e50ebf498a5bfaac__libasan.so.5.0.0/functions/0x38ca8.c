// 功能：将调用转交给 FUN_000e6ef0。
// 名称：FUN_00038ca8
// 地址：0x38ca8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00038ca8(undefined4 *param_1)

{
  FUN_000e6ef0("Address %p is located in the %s area.\n",*param_1,
               *(undefined4 *)(&DAT_0012d55c + (uint)*(byte *)(param_1 + 1) * 4));
  return;
}
