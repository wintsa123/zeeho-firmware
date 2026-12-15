// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x99e6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>::get_deleter
          (unique_ptr<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>> *this)

{
  get_deleter(this);
  return;
}
