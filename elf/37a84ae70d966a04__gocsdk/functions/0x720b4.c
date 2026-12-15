// 功能：将调用转交给 vfprintf。
// 名称：FUN_000720b4
// 地址：0x720b4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000720b4(char *param_1,__gnuc_va_list param_2)

{
  vfprintf(stderr,param_1,param_2);
  return;
}
