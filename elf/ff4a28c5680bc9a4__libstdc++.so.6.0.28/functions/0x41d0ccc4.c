// 功能：实现 put：设置、写入或发送数据；读写参数对象字段。
// 名称：put
// 地址：0x41d0ccc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t, tm
   const*, char, char) const */

undefined4
std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined1 param_9)

{
  (**(code **)(*param_2 + 8))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return param_1;
}
