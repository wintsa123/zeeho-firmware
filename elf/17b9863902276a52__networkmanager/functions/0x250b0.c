// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00024698、FUN_00024b08、std::__cxx11::string::_M_dispose、FUN_00017d80，使用字符串 "SupplicantController"，返回处理结果。
// 名称：FUN_000250b0
// 地址：0x250b0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000250b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [24];

  FUN_00017c9c(auStack_40,"SupplicantController","SupplicantController","stopP2pListen",0);
  FUN_00024698(auStack_28,"p2p_stop_find");
  uVar1 = FUN_00024b08(param_1,auStack_28,1);
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_40);
  return uVar1;
}
