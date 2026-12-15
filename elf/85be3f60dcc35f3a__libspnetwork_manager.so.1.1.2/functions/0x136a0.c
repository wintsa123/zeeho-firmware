// 功能：SPNetworkManagerImpl：读取 LocalIpv6Addr。
// 名称：getLocalIpv6Addr
// 地址：0x136a0
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::getLocalIpv6Addr(std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined4 __thiscall
spnetwork::SPNetworkManagerImpl::getLocalIpv6Addr
          (SPNetworkManagerImpl *this,string *param_1,string *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [28];

  FUN_000131f4(auStack_30,"SPNetworkManagerImpl","SPNetworkManagerImpl","getLocalIpv6Addr",0);
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mNetworkManager.get()","SPNetworkManagerImpl.cpp",0x109,
                  "virtual int spnetwork::SPNetworkManagerImpl::getLocalIpv6Addr(const string&, std::string&)"
                 );
  }
  uVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,param_1,param_2);
  FUN_000132d8(auStack_30);
  return uVar2;
}
