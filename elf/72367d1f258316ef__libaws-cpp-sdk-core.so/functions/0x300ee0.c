// 功能：通过过程链接表转发对 Aws::External::tinyxml2::DynArray::Push 的调用。
// 名称：Push
// 地址：0x300ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::External::tinyxml2::DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10>::Push
          (DynArray<Aws::External::tinyxml2::MemPoolT<40>::Block*,10> *this,Block *param_1)

{
  Push(this,param_1);
  return;
}
