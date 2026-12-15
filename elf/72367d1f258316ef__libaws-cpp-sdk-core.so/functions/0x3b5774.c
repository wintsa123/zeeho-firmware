// 功能：atomic：执行赋值操作。
// 名称：operator=
// 地址：0x3b5774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Threading::DefaultExecutor::State)
    */

undefined4 __thiscall
std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::operator=
          (atomic<Aws::Utils::Threading::DefaultExecutor::State> *this,undefined4 param_2)

{
  store(this,param_2,5);
  return param_2;
}
