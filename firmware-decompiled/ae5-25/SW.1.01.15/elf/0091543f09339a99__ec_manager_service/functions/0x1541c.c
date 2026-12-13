// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// 名称：FUN_0001541c
// 地址：0x1541c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

int FUN_0001541c(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = param_2[1];
  *(undefined4 *)(param_1 + 0x1c) = param_2[2];
  FUN_00014bb6();
  FUN_000153b0(param_1 + 0x8c,param_2 + 0x12);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x10c));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x128));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x144));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x160));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x17c));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x198));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x1b4));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x1d0));
  *(undefined4 *)(param_1 + 0x1ec) = param_2[0x58];
  *(undefined1 *)(param_1 + 500) = *(undefined1 *)(param_2 + 0x59);
  *(undefined4 *)(param_1 + 0x1fc) = param_2[0x5a];
  *(undefined4 *)(param_1 + 0x204) = param_2[0x5c];
  *(undefined4 *)(param_1 + 0x20c) = param_2[0x5b];
  *(undefined4 *)(param_1 + 0x214) = param_2[0x5d];
  *(undefined4 *)(param_1 + 0x21c) = param_2[0x5e];
  *(undefined4 *)(param_1 + 0x224) = param_2[0x5f];
  return param_1;
}
