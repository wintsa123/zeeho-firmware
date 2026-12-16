// 功能：P2CService：处理 AppTouchEvent。
// 名称：handleAppTouchEvent
// 地址：0x10fc88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010fd66) */
/* WARNING: Removing unreachable block (ram,0x0010fe00) */
/* CarbitECSDK::P2CService::handleAppTouchEvent(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAppTouchEvent
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  int *piVar4;
  undefined4 uVar5;
  int local_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_24;

  __mutex = (pthread_mutex_t *)(this + 0x278);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  bVar1 = true;
  local_28 = 0;
  local_24 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x18);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var3 + 0xc),param_3);
  local_24 = p_Var3;
  local_28 = (**(code **)(*(int *)p_Var3 + 0x10))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  if ((*(int *)(this + 0x118) - *(int *)(this + 0x11c) >> 3) +
      ((*(int *)(this + 0x124) - *(int *)(this + 0x114) >> 2) + -1) * 0x40 +
      (*(int *)(this + 0x110) - *(int *)(this + 0x108) >> 3) == 200) {
    ecLog(1,4,"ERROR","[P2CService]handleAppTouchEvent: queue is oversized");
    uVar5 = 0xfffffffd;
  }
  else {
    if (*(void **)(local_28 + 8) != (void *)0x0) {
      memcpy(*(void **)(local_28 + 8),param_2,param_3);
    }
    ecLog(1,4,"ERROR","[P2CService]handleAppTouchEvent: length : %d",param_3);
    piVar4 = *(int **)(this + 0x118);
    if (piVar4 == (int *)(*(int *)(this + 0x120) + -8)) {
      std::
      deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
      ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
                ((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                  *)(this + 0x100),(shared_ptr *)&local_28);
    }
    else {
      if (piVar4 != (int *)0x0) {
        *piVar4 = local_28;
        piVar4[1] = (int)local_24;
        if (local_24 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var3 = local_24 + 4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(p_Var3);
            bVar1 = (bool)hasExclusiveAccess(p_Var3);
          } while (!bVar1);
          *(int *)p_Var3 = *(int *)p_Var3 + 1;
          DataMemoryBarrier(0x1b);
          piVar4 = *(int **)(this + 0x118);
        }
      }
      *(int **)(this + 0x118) = piVar4 + 2;
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    bVar1 = __mutex == (pthread_mutex_t *)0x0;
    uVar5 = 0;
    std::condition_variable::notify_one((condition_variable *)(this + 0x1e8));
  }
  if (local_24 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_24);
  }
  if ((bVar1) && (__mutex != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(__mutex);
    return uVar5;
  }
  return uVar5;
}
