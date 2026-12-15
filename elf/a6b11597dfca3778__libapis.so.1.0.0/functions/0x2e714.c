// 功能：通过过程链接表转发对 std::map::operator[] 的调用。
// 名称：operator[]
// 地址：0x2e714
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]
               (int *param_1)

{
  operator[](param_1);
  return;
}
