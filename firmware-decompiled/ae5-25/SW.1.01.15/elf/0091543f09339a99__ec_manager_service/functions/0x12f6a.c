// 功能：将字符串 param_3 赋值给 ECManagerService 的 +0x100 std::string 成员（车辆 ID 配置）。
// 名称：FUN_00012f6a
// 地址：0x12f6a
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f6a(int param_1,undefined4 param_2,char *param_3)

{
  std::__cxx11::string::operator=((string *)(param_1 + 0x100),param_3);
  return 0;
}
