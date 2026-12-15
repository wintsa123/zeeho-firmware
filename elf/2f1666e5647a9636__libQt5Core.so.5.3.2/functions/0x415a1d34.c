// 功能：QMetaType：注册 StreamOperators。
// 名称：registerStreamOperators
// 地址：0x415a1d34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerStreamOperators(int, void (*)(QDataStream&, void const*), void
   (*)(QDataStream&, void*)) */

void QMetaType::registerStreamOperators
               (int param_1,_func_void_QDataStream_ptr_void_ptr *param_2,
               _func_void_QDataStream_ptr_void_ptr *param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  _func_void_QDataStream_ptr_void_ptr *local_1c;

  if ((0x3ff < param_1) &&
     (iVar2 = param_1, local_1c = param_2, piVar1 = (int *)FUN_4159f700(), piVar1 != (int *)0x0)) {
    local_1c = (_func_void_QDataStream_ptr_void_ptr *)FUN_4159fa20();
    FUN_4159f6e2(&local_1c);
    puVar3 = (uint *)*piVar1;
    if (1 < *puVar3) {
      if ((puVar3[2] & 0x7fffffff) == 0) {
        iVar2 = QArrayData::allocate(0x2c,4,0,2);
        *piVar1 = iVar2;
      }
      else {
        FUN_415a4998(piVar1,puVar3[1],puVar3[2] & 0x7fffffff,0,iVar2);
      }
    }
    iVar2 = *piVar1 + (param_1 + -0x400) * 0x2c + *(int *)(*piVar1 + 0xc);
    *(_func_void_QDataStream_ptr_void_ptr **)(iVar2 + 8) = param_2;
    *(_func_void_QDataStream_ptr_void_ptr **)(iVar2 + 0xc) = param_3;
    FUN_4159f6cc(&local_1c);
  }
  return;
}
