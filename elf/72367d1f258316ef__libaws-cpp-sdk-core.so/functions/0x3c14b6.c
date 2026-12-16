// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3c14b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>::TEMPNAMEPLACEHOLDERVALUE(Aws::Auth::DefaultAuthSignerProvider*)
   const */

void __thiscall
Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>::operator()
          (Deleter<Aws::Auth::DefaultAuthSignerProvider> *this,DefaultAuthSignerProvider *param_1)

{
  Delete<Aws::Auth::DefaultAuthSignerProvider>(param_1);
  return;
}
