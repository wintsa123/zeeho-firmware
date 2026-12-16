// 功能：通过过程链接表转发对 std::__cxx11::stoi 的调用。
// 名称：stoi
// 地址：0x16450
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

void std::__cxx11::stoi(string *param_1,uint *param_2,int param_3)

{
  stoi(param_1,param_2,param_3);
  return;
}
