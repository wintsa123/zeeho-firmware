// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_000221f8、std::__cxx11::string::_M_assign、FUN_00021ee0、FUN_00017d80，使用字符串 "WifiConfig"，根据条件分支处理，返回处理结果。
// 名称：FUN_00022474
// 地址：0x22474
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00022474(undefined4 param_1,int param_2,undefined4 param_3,string *param_4)

{
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_30,"WifiConfig","WifiConfig","getSupplicantCfgFilePath",0);
  if (param_2 == 2) {
    FUN_000221f8(param_1);
    std::__cxx11::string::_M_assign(param_4);
  }
  else {
    FUN_00021ee0(param_1,param_3,param_4);
  }
  FUN_00017d80(auStack_30);
  return 0;
}
