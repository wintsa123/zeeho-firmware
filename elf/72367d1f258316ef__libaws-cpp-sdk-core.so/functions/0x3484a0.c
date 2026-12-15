// 功能：ArrayDeleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3484a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::ArrayDeleter<Aws::Utils::DocumentView>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::DocumentView*)
   const */

void __thiscall
Aws::ArrayDeleter<Aws::Utils::DocumentView>::operator()
          (ArrayDeleter<Aws::Utils::DocumentView> *this,DocumentView *param_1)

{
  DeleteArray<Aws::Utils::DocumentView>(param_1);
  return;
}
