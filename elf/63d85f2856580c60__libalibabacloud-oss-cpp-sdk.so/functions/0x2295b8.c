// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::stringstream::stringstream、std::ios::fill、std::__cxx11::string::size、std::__cxx11::string::c_str、strtol，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_002295b8
// 地址：0x2295b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002295b8(undefined4 param_1)

{
  char local_fc;
  char local_fb;
  undefined1 local_fa;
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [64];
  undefined1 auStack_b0 [136];
  long local_28;
  char local_21;
  char *local_20;
  char *local_1c;
  int local_18;
  char *local_14;

  std::__cxx11::stringstream::stringstream(asStack_f8);
  std::ios::fill((char)auStack_b0);
  std::ostream::operator<<(aoStack_f0,std::hex);
  local_18 = std::__cxx11::string::size();
  local_1c = (char *)std::__cxx11::string::c_str();
  local_20 = local_1c + local_18;
  for (local_14 = local_1c; local_14 != local_20; local_14 = local_14 + 1) {
    local_21 = *local_14;
    if (local_21 == '%') {
      local_fc = local_14[1];
      local_fb = local_14[2];
      local_fa = 0;
      local_14 = local_14 + 2;
      local_28 = strtol(&local_fc,(char **)0x0,0x10);
      std::operator<<(aoStack_f0,(char)local_28);
    }
    else {
      std::operator<<(aoStack_f0,*local_14);
    }
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return param_1;
}
