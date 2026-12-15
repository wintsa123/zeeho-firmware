// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、FUN_00022850、std::__cxx11::string::_M_assign、FUN_00017d80，使用字符串 "WifiConfig"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022b44
// 地址：0x22b44
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00022b44(int param_1,int param_2,int param_3)

{
  string *psVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiConfig","WifiConfig","setP2pSupplicantCfgAttr",0);
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_3 + 4) == 0)) {
    __android_log_print(6,"WifiConfig","P2P config error param!");
    uVar2 = 0xffffffff;
  }
  else {
    psVar1 = (string *)FUN_00022850(param_1 + 0x30,param_2);
    std::__cxx11::string::_M_assign(psVar1);
    uVar2 = 0;
  }
  FUN_00017d80(auStack_30);
  return uVar2;
}
