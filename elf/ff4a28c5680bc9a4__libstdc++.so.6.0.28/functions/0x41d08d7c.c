// 功能：实现 pubseekoff：处理相关业务逻辑；调用 std::wstreambuf::pubseekoff，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pubseekoff
// 地址：0x41d08d7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pubseekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined8 * std::wstreambuf::pubseekoff(undefined8 *param_1,int *param_2)

{
  if (*(code **)(*param_2 + 0x10) == seekoff) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    *param_1 = 0xff;
    return param_1;
  }
  (**(code **)(*param_2 + 0x10))();
  return param_1;
}
