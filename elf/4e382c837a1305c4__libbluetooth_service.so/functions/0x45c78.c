// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<spbt::BTServiceEvent_const&>
// 地址：0x45c78
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* void std::vector<spbt::BTServiceEvent, std::allocator<spbt::BTServiceEvent>
   >::_M_realloc_insert<spbt::BTServiceEvent
   const&>(__gnu_cxx::__normal_iterator<spbt::BTServiceEvent*, std::vector<spbt::BTServiceEvent,
   std::allocator<spbt::BTServiceEvent> > >, spbt::BTServiceEvent const&) */

void __thiscall
std::vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>>::
_M_realloc_insert<spbt::BTServiceEvent_const&>
          (vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>> *this,void *param_2,
          undefined4 *param_3)

{
  uint uVar1;
  void *pvVar2;
  void *extraout_r1;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  size_t __n;
  void *__dest;
  int iVar6;
  size_t __n_00;
  void *__src;

  __src = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar4 = 0x1fffffff;
  uVar1 = iVar6 - (int)__src >> 2;
  pvVar2 = param_2;
  if (uVar1 == 0x1fffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pvVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  __n = (int)pvVar2 - (int)__src;
  uVar3 = uVar1;
  if (uVar1 == 0) {
    uVar3 = 1;
  }
  uVar5 = uVar1 + uVar3;
  if (CARRY4(uVar1,uVar3)) {
    uVar5 = uVar4;
  }
  else {
    if (uVar5 == 0) {
      pvVar2 = (void *)0x0;
      goto LAB_00045cc4;
    }
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
  }
  pvVar2 = operator_new(uVar5 << 2);
LAB_00045cc4:
  *(undefined4 *)((int)pvVar2 + __n) = *param_3;
  if (0 < (int)__n) {
    memmove(pvVar2,__src,__n);
  }
  __n_00 = iVar6 - (int)param_2;
  __dest = (void *)(__n + 4 + (int)pvVar2);
  if (0 < (int)__n_00) {
    memcpy(__dest,param_2,__n_00);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = pvVar2;
  *(size_t *)(this + 4) = (int)__dest + __n_00;
  *(void **)(this + 8) = (void *)((int)pvVar2 + uVar5 * 4);
  return;
}
