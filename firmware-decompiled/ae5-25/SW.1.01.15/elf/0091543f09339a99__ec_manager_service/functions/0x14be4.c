// 功能：功能未能确认；可见对 std::__throw_length_error、CARRY4 的调用。
// 名称：FUN_00014be4
// 地址：0x14be4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014be4(undefined4 *param_1,void *param_2,undefined4 *param_3)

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

  __src = (void *)*param_1;
  iVar6 = param_1[1];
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
      goto LAB_00014c30;
    }
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
  }
  pvVar2 = operator_new(uVar5 << 2);
LAB_00014c30:
  *(undefined4 *)((int)pvVar2 + __n) = *param_3;
  if (0 < (int)__n) {
    memmove(pvVar2,__src,__n);
  }
  __n_00 = iVar6 - (int)param_2;
  __dest = (void *)(__n + 4 + (int)pvVar2);
  if (0 < (int)__n_00) {
    memcpy(__dest,param_2,__n_00);
  }
  FUN_00014a62(__src);
  *param_1 = pvVar2;
  param_1[1] = (int)__dest + __n_00;
  param_1[2] = (void *)((int)pvVar2 + uVar5 * 4);
  return;
}
