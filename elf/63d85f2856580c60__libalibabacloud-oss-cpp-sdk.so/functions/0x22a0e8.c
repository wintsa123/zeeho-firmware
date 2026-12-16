// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、MD5、FUN_0022a026，根据条件分支处理，返回处理结果。
// 名称：FUN_0022a0e8
// 地址：0x22a0e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022a0e8(string *param_1,uchar *param_2,size_t param_3)

{
  uchar auStack_1c [16];
  allocator aaStack_c [4];

  if (param_2 == (uchar *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  else {
    MD5(param_2,param_3,auStack_1c);
    FUN_0022a026(param_1,auStack_1c,0x10);
  }
  return param_1;
}
