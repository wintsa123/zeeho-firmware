// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<_DeviceProfileConnectInform_const&>
// 地址：0x44654
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* void std::vector<_DeviceProfileConnectInform, std::allocator<_DeviceProfileConnectInform>
   >::_M_realloc_insert<_DeviceProfileConnectInform
   const&>(__gnu_cxx::__normal_iterator<_DeviceProfileConnectInform*,
   std::vector<_DeviceProfileConnectInform, std::allocator<_DeviceProfileConnectInform> > >,
   _DeviceProfileConnectInform const&) */

void __thiscall
std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::
_M_realloc_insert<_DeviceProfileConnectInform_const&>
          (vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>> *this,
          void *param_2,undefined4 *param_3)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *extraout_r2;
  undefined4 uVar4;
  uint uVar5;
  uint extraout_r3;
  undefined4 uVar6;
  uint uVar7;
  size_t __n;
  void *__dest_00;
  undefined4 *puVar8;
  int iVar9;
  size_t __n_00;
  void *__src;

  __src = *(void **)this;
  iVar9 = *(int *)(this + 4);
  uVar5 = 0x3ffffff;
  uVar1 = iVar9 - (int)__src >> 5;
  if (uVar1 == 0x3ffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    param_3 = extraout_r2;
    uVar5 = extraout_r3;
  }
  __n = (int)param_2 - (int)__src;
  uVar2 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  uVar7 = uVar1 + uVar2;
  if (CARRY4(uVar1,uVar2)) {
    uVar7 = uVar5;
  }
  else {
    if (uVar7 == 0) {
      __dest = (void *)0x0;
      goto LAB_000446a2;
    }
    if (uVar5 <= uVar7) {
      uVar7 = uVar5;
    }
  }
  __dest = operator_new(uVar7 << 5);
LAB_000446a2:
  puVar8 = (undefined4 *)((int)__dest + __n);
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar6 = param_3[3];
  *puVar8 = *param_3;
  puVar8[1] = uVar3;
  puVar8[2] = uVar4;
  puVar8[3] = uVar6;
  uVar3 = param_3[5];
  uVar4 = param_3[6];
  uVar6 = param_3[7];
  puVar8[4] = param_3[4];
  puVar8[5] = uVar3;
  puVar8[6] = uVar4;
  puVar8[7] = uVar6;
  if (0 < (int)__n) {
    memmove(__dest,__src,__n);
  }
  __n_00 = iVar9 - (int)param_2;
  __dest_00 = (void *)(__n + 0x20 + (int)__dest);
  if (0 < (int)__n_00) {
    memcpy(__dest_00,param_2,__n_00);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 4) = (int)__dest_00 + __n_00;
  *(void **)(this + 8) = (void *)((int)__dest + uVar7 * 0x20);
  return;
}
