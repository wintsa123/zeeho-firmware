// 功能：ArrayDeleter：执行函数调用运算。
// 名称：operator()
// 地址：0x34b4ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::ArrayDeleter<char>::TEMPNAMEPLACEHOLDERVALUE(char*) const */

void __thiscall Aws::ArrayDeleter<char>::operator()(ArrayDeleter<char> *this,char *param_1)

{
  DeleteArray<char>(param_1);
  return;
}
