// 功能：less：执行函数调用运算。
// 名称：operator()
// 地址：0xbf448
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::less<void const*>::TEMPNAMEPLACEHOLDERVALUE(void const*, void const*) const */

bool __thiscall
std::less<void_const*>::operator()(less<void_const*> *this,void *param_1,void *param_2)

{
  return param_1 < param_2;
}
