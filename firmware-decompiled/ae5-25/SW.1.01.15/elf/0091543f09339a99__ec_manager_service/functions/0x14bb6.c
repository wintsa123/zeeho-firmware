// 功能：复制一条 0x3c 字节子记录到 0x60 字节记录：复制 +0x30/+0x34/+0x38 三个整型字段及两个 std::string 成员，并写回 +0x50。
// 名称：FUN_00014bb6
// 地址：0x14bb6
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

int FUN_00014bb6(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x30);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x18));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x38);
  return param_1;
}
