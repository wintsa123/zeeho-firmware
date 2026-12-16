// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00024a48、std::__cxx11::string::insert、FUN_00024698、FUN_00024b08，使用字符串 "SupplicantController"，包含循环遍历，返回处理结果。
// 名称：FUN_00024d58
// 地址：0x24d58
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024d58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_70 [24];
  undefined1 *local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 auStack_40 [28];

  uVar2 = 0xffffffff;
  FUN_00017c9c(auStack_70,"SupplicantController","SupplicantController","removeNetwork",0);
  local_58 = local_50;
  local_50[0] = 0;
  while (local_54 = 0, iVar1 = FUN_00024a48(param_1,param_2,&local_58), -1 < iVar1) {
    std::__cxx11::string::insert((uint)&local_58,(char *)0x0);
    FUN_00024698(auStack_40,local_58);
    uVar2 = FUN_00024b08(param_1,auStack_40,1);
    std::__cxx11::string::_M_dispose();
    *local_58 = 0;
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_70);
  return uVar2;
}
