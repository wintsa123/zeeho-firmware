// 功能：将调用转交给 mkostemp64。
// 名称：FUN_00032eb4
// 地址：0x32eb4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00032eb4(char *param_1)

{
  mkostemp64(param_1,0x800c2);
  return;
}
