// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::c_str、remove，返回处理结果。
// 名称：FUN_002255ea
// 地址：0x2255ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_002255ea(void)

{
  char *__filename;
  int iVar1;

  __filename = (char *)std::__cxx11::string::c_str();
  iVar1 = remove(__filename);
  return iVar1 == 0;
}
