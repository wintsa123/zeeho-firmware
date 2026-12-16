// 功能：实现 _M_message：输出日志或调试信息；调用 __gnu_debug::_Error_formatter::_M_message，操作全局量 PTR_s_function_requires_a_valid_iterat_41d62e14，读写参数对象字段，返回处理结果。
// 名称：_M_message
// 地址：0x41cb9734
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Error_formatter::_M_message(__gnu_debug::_Debug_msg_id) const */

void __thiscall __gnu_debug::_Error_formatter::_M_message(_Error_formatter *this,int param_2)

{
  *(undefined **)(this + 300) = (&PTR_s_function_requires_a_valid_iterat_41d62e14)[param_2];
  return;
}
