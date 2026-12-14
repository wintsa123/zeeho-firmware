// 功能：将字符串 param_3 赋值给 ECManagerService 的 +0xa0 std::string 成员（配置文件路径）。
// 名称：FUN_00012f3e
// 地址：0x12f3e
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f3e(int param_1,undefined4 param_2,char *param_3)

{
  std::__cxx11::string::operator=((string *)(param_1 + 0xa0),param_3);
  return 0;
}
