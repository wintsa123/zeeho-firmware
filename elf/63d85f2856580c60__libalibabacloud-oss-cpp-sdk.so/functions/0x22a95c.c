// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty、std::allocator<char>,char,std::__cxx11::regex_traits<char>>，操作全局量 DAT_00280a50，根据条件分支处理，返回处理结果。
// 名称：FUN_0022a95c
// 地址：0x22a95c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022a95c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    bVar1 = std::
            regex_match<std::char_traits<char>,std::allocator<char>,char,std::__cxx11::regex_traits<char>>
                      (param_1,&DAT_00280a50,0);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
