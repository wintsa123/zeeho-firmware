// 功能：thread：启动线程。
// 名称：_M_start_thread
// 地址：0x41cbb37c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbb3d6) */
/* WARNING: Removing unreachable block (ram,0x41cbb422) */
/* std::thread::_M_start_thread(std::shared_ptr<std::thread::_Impl_base>, void (*)()) */

void std::thread::_M_start_thread(pthread_t *param_1,undefined4 *param_2)

{
  bool bVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  void *__arg;
  int *piVar6;

  __arg = (void *)*param_2;
  uVar4 = param_2[1];
  param_2[1] = 0;
  piVar6 = *(int **)((int)__arg + 8);
  *param_2 = 0;
  *(void **)((int)__arg + 4) = __arg;
  *(undefined4 *)((int)__arg + 8) = uVar4;
  if (piVar6 != (int *)0x0) {
    piVar2 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (*(code **)(*piVar6 + 8) !=
          _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*piVar6 + 8))(piVar6);
      }
      piVar2 = piVar6 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        pcVar3 = *(code **)(*piVar6 + 0xc);
        if (pcVar3 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar6 + 4))(piVar6);
        }
        else {
          (*pcVar3)(piVar6);
        }
      }
    }
  }
  iVar5 = pthread_create(param_1,(pthread_attr_t *)0x0,(__start_routine *)&LAB_41cbb2c4_1,__arg);
  if (iVar5 == 0) {
    return;
  }
  this = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((int)__arg + 8);
  *(undefined4 *)((int)__arg + 4) = 0;
  *(undefined4 *)((int)__arg + 8) = 0;
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar5);
}
