// 功能：实现 seekoff：处理相关业务逻辑；调用 fd、lseek64，返回处理结果。
// 名称：seekoff
// 地址：0x41cb4e88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::seekoff(long long, std::_Ios_Seekdir) */

__off64_t std::__basic_file<char>::seekoff
                    (__basic_file<char> *param_1,undefined4 param_2,undefined4 param_3,
                    undefined4 param_4,int param_5)

{
  int __fd;
  __off64_t _Var1;

  __fd = fd(param_1);
  _Var1 = lseek64(__fd,CONCAT44(param_4,param_3),param_5);
  return _Var1;
}
