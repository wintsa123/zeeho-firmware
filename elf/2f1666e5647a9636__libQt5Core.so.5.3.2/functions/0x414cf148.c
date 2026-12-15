// 功能：通过过程链接表转发对 std::_Temporary_buffer::_Temporary_buffer 的调用。
// 名称：_Temporary_buffer
// 地址：0x414cf148
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
std::_Temporary_buffer<int*,int>::_Temporary_buffer
          (_Temporary_buffer<int*,int> *this,int *param_1,int param_2)

{
  _Temporary_buffer(this,param_1,param_2);
  return;
}
