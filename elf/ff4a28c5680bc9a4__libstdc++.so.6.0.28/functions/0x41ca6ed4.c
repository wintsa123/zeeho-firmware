// 功能：实现 _S_initialize：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、_S_get_pool、__cxa_guard_acquire、getenv、__cxa_guard_release，使用字符串 "GLIBCXX_FORCE_NEW"，根据条件分支处理，返回处理结果。
// 名称：_S_initialize
// 地址：0x41ca6ed4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__common_pool_base<__gnu_cxx::__pool, true>::_S_initialize() */

void __gnu_cxx::__common_pool_base<__gnu_cxx::__pool,true>::_S_initialize(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  DataMemoryBarrier(0x1b);
  uVar3 = (byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1;
  if ((((byte)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool),
     iVar1 != 0)) {
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._12_4_ = 0xff0;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._16_4_ = 0x1000;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._0_4_ = 8;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._8_4_ = 8;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._4_4_ = 0x80;
    __common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool._20_4_ = 10;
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
    __pool<true>::_M_initialize
              ((__pool<true> *)__common_pool<__gnu_cxx::__pool,true>::_S_get_pool()::_S_pool);
    return;
  }
  return;
}
