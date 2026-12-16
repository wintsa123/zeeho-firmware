// 功能：实现 _M_set_options：设置、写入或发送数据；调用 DataMemoryBarrier、_S_get_pool、__cxa_guard_acquire、getenv、__cxa_guard_release，使用字符串 "GLIBCXX_FORCE_NEW"，根据条件分支处理。
// 名称：_M_set_options
// 地址：0x41ca7a98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__mt_alloc<wchar_t, __gnu_cxx::__common_pool_policy<__gnu_cxx::__pool, true>
   >::_M_set_options(__gnu_cxx::__pool_base::_Tune) */

void __gnu_cxx::__mt_alloc<wchar_t,__gnu_cxx::__common_pool_policy<__gnu_cxx::__pool,true>>::
     _M_set_options(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  DataMemoryBarrier(0x1b);
  uVar3 = (byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1;
  if ((((byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool),
     iVar1 != 0)) {
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ = 0x80;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_ = 0xff0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ = 0x1000;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_ = 10;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ = 8;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_ = 8;
    pcVar2 = getenv("GLIBCXX_FORCE_NEW");
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x20] = (char)uVar3;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x18] = pcVar2 != (char *)0x0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._40_4_ = 1;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._28_4_ = uVar3;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._36_4_ = uVar3;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._44_4_ = uVar3;
    __cxa_guard_release(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
  }
  if (__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x20] == '\0') {
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_ = param_5;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ = param_6;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_ = param_7;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool[0x18] = param_8;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ = param_2;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ = param_3;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_ = param_4;
  }
  return;
}
