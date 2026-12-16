// 功能：通过过程链接表转发对 Aws::ArrayDeleter::operator() 的调用。
// 名称：operator()
// 地址：0x2f1564
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::ArrayDeleter<unsigned_char>::operator()(ArrayDeleter<unsigned_char> *this,uchar *param_1)

{
  operator()(this,param_1);
  return;
}
