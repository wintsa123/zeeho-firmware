// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012670、FUN_00012b9c、FUN_0001261c、std::__cxx11::string::_M_dispose、fprintf，使用字符串 "network_control"，根据条件分支处理，返回处理结果。
// 名称：FUN_00012c6c
// 地址：0x12c6c
// 组件：nw_control
// 反编译器：Ghidra 12.2

undefined4 FUN_00012c6c(undefined4 param_1,undefined4 param_2)

{
  SPWifiManager *pSVar1;
  int param4;
  code *pcVar2;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [28];

  FUN_00012670(auStack_58,"network_control","network_control","startP2pGroup",0);
  pSVar1 = (SPWifiManager *)FUN_00012b9c();
  if (pSVar1 != (SPWifiManager *)0x0) {
    pcVar2 = *(code **)(*(int *)(pSVar1 + 8) + 0x2c);
    FUN_0001261c(auStack_40,param_1);
    param4 = (*pcVar2)(pSVar1 + 8,auStack_40,param_2);
    std::__cxx11::string::_M_dispose();
    if (param4 != 0) {
      fprintf(stderr,"Func[%s], line[%d] return value:%d, Excute fail!\n","startP2pGroup",0x138,
              param4);
    }
    spnetwork::SPWifiManager::ReleaseInstance(pSVar1);
  }
  FUN_00012754(auStack_58);
  return 0;
}
