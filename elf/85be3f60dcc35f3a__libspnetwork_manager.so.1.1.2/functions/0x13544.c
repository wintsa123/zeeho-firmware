// 功能：SPNetworkManagerImpl：读取 NetDeviceInfo。
// 名称：getNetDeviceInfo
// 地址：0x13544
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::getNetDeviceInfo(int, std::__cxx11::string&,
   std::__cxx11::string&) */

undefined4 __thiscall
spnetwork::SPNetworkManagerImpl::getNetDeviceInfo
          (SPNetworkManagerImpl *this,int param_1,string *param_2,string *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [24];

  FUN_000131f4(auStack_30,"SPNetworkManagerImpl","SPNetworkManagerImpl","getNetDeviceInfo",0);
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mNetworkManager.get()","SPNetworkManagerImpl.cpp",0xf4,
                  "virtual int spnetwork::SPNetworkManagerImpl::getNetDeviceInfo(int, std::string&, std::string&)"
                 );
  }
  uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_1,param_2,param_3);
  FUN_000132d8(auStack_30);
  return uVar2;
}
