// 功能：ArrayDeleter：执行函数调用运算。
// 名称：operator()
// 地址：0x36a8e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::ArrayDeleter<Aws::Utils::Json::JsonView>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Json::JsonView*)
   const */

void __thiscall
Aws::ArrayDeleter<Aws::Utils::Json::JsonView>::operator()
          (ArrayDeleter<Aws::Utils::Json::JsonView> *this,JsonView *param_1)

{
  DeleteArray<Aws::Utils::Json::JsonView>(param_1);
  return;
}
