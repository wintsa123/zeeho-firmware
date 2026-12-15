// 功能：通过过程链接表转发对 std::map::operator[] 的调用。
// 名称：operator[]
// 地址：0x2ad5c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void std::
     map<int,std::shared_ptr<Aws::Transfer::PartState>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
     ::operator[](int *param_1)

{
  operator[](param_1);
  return;
}
