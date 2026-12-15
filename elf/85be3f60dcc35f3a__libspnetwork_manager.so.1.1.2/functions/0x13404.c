// 功能：SPNetworkManagerImpl：启用 NetDevice。
// 名称：enableNetDevice
// 地址：0x13404
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::enableNetDevice(std::__cxx11::string const&) */

undefined4 __thiscall
spnetwork::SPNetworkManagerImpl::enableNetDevice(SPNetworkManagerImpl *this,string *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [24];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","enableNetDevice",0);
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mNetworkManager.get()","SPNetworkManagerImpl.cpp",0xdf,
                  "virtual int spnetwork::SPNetworkManagerImpl::enableNetDevice(const string&)");
  }
  uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
  FUN_000132d8(auStack_28);
  return uVar2;
}
