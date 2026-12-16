// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、__android_log_print、std::__cxx11::string::_M_assign、FUN_00017d80，使用字符串 "WifiStateMachine"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fc14
// 地址：0x1fc14
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc14(int param_1,string *param_2,string *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiStateMachine","WifiStateMachine","getP2pGoInfo",0);
  if ((*(int *)(*(int *)(param_1 + 200) + 4) == 0) ||
     (*(int *)(*(int *)(param_1 + 200) + 0x1c) == 0)) {
    __android_log_print(5,"WifiStateMachine","No P2P group information");
    uVar1 = 0xffffffff;
  }
  else {
    std::__cxx11::string::_M_assign(param_2);
    std::__cxx11::string::_M_assign(param_3);
    uVar1 = 0;
  }
  FUN_00017d80(auStack_30);
  return uVar1;
}
