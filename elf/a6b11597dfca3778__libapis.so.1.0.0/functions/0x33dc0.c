// 功能：convert2String(double)：用 std::ostringstream 将 double 格式化（设置精度字段）后取 stringbuf::str() 转为 std::string 返回。
// 名称：convert2String[abi:cxx11]
// 地址：0x33dc0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* convert2String[abi:cxx11](double) */

void convert2String_abi_cxx11_(double param_1)

{
  ostream *poVar1;
  ostringstream aoStack_d8 [68];
  undefined4 local_94;

  std::__cxx11::ostringstream::ostringstream(aoStack_d8);
  local_94 = 8;
  poVar1 = std::ostream::_M_insert<double>(param_1);
  if ((*(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) & 5) == 0) {
    std::__cxx11::stringbuf::str();
  }
  else {
    FUN_00033cc8();
  }
  std::__cxx11::ostringstream::~ostringstream(aoStack_d8);
  return;
}
