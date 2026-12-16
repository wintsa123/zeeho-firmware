// 功能：构造 synchronized_pool_resource 对象。
// 名称：synchronized_pool_resource
// 地址：0x41d29774
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::synchronized_pool_resource::synchronized_pool_resource(std::pmr::pool_options const&,
   std::pmr::memory_resource*) */

synchronized_pool_resource * __thiscall
std::pmr::synchronized_pool_resource::synchronized_pool_resource
          (synchronized_pool_resource *this,pool_options *param_1,memory_resource *param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_rwlock_t *__rwlock;

  __rwlock = (pthread_rwlock_t *)(this + 0x28);
  *(undefined ***)this = &PTR__synchronized_pool_resource_41d67068;
  __pool_resource::__pool_resource((__pool_resource *)(this + 4),param_1,param_2);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x24) = 0;
  (__rwlock->__data).__lock = 0;
  *(undefined4 *)(this + 0x2c) = uVar2;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = uVar2;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = uVar2;
  iVar1 = pthread_key_create((pthread_key_t *)(this + 0x20),(__destr_function *)&DAT_41d28b11);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar1);
  }
  iVar1 = pthread_rwlock_wrlock(__rwlock);
  if (iVar1 == 0x23) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(0x23);
  }
  uVar2 = _M_alloc_shared_tpools((lock_guard *)this);
  *(undefined4 *)(this + 0x24) = uVar2;
  pthread_rwlock_unlock(__rwlock);
  return this;
}
