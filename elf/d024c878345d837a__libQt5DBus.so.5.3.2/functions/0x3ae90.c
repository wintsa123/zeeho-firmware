// 功能：QDBusMetaType：注册 MarshallOperators。
// 名称：registerMarshallOperators
// 地址：0x3ae90
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMetaType::registerMarshallOperators(int, void (*)(QDBusArgument&, void const*), void
   (*)(QDBusArgument const&, void*)) */

void QDBusMetaType::registerMarshallOperators
               (int param_1,_func_void_QDBusArgument_ptr_void_ptr *param_2,
               _func_void_QDBusArgument_ptr_void_ptr *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *local_28;
  _func_void_QDBusArgument_ptr_void_ptr *local_24;
  _func_void_QDBusArgument_ptr_void_ptr *p_Stack_20;

  local_28 = &QArrayData::shared_null;
  local_24 = param_2;
  p_Stack_20 = param_3;
  piVar1 = (int *)FUN_0003aa2a();
  if ((((-1 < param_1) && (param_2 != (_func_void_QDBusArgument_ptr_void_ptr *)0x0)) &&
      (param_3 != (_func_void_QDBusArgument_ptr_void_ptr *)0x0)) && (piVar1 != (int *)0x0)) {
    local_24 = (_func_void_QDBusArgument_ptr_void_ptr *)FUN_0003ad0c();
    FUN_0003aa0c(&local_24);
    iVar2 = *piVar1;
    if (*(int *)(iVar2 + 4) <= param_1) {
      uVar3 = param_1 + 1;
      uVar4 = *(uint *)(iVar2 + 8) & 0x7fffffff;
      uVar5 = 0;
      if ((int)uVar4 < (int)uVar3) {
        uVar5 = 8;
        uVar4 = uVar3;
      }
      else if (((-1 < *(char *)(iVar2 + 0xb)) && ((int)uVar3 < *(int *)(iVar2 + 4))) &&
              ((int)uVar3 < (int)uVar4 >> 1)) {
        uVar5 = 8;
        uVar4 = uVar3;
      }
      FUN_0003c948(piVar1,uVar3,uVar4,uVar5);
    }
    FUN_0003cc70(piVar1);
    iVar2 = param_1 * 0xc + *(int *)(*piVar1 + 0xc) + *piVar1;
    *(_func_void_QDBusArgument_ptr_void_ptr **)(iVar2 + 4) = param_2;
    *(_func_void_QDBusArgument_ptr_void_ptr **)(iVar2 + 8) = param_3;
    FUN_0003a9f6(&local_24);
  }
  FUN_00022f3c(&local_28);
  return;
}
