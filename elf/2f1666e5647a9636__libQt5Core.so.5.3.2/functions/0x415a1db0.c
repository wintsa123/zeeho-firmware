// 功能：QMetaType：注册 StreamOperators。
// 名称：registerStreamOperators
// 地址：0x415a1db0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerStreamOperators(char const*, void (*)(QDataStream&, void const*), void
   (*)(QDataStream&, void*)) */

void QMetaType::registerStreamOperators
               (char *param_1,_func_void_QDataStream_ptr_void_ptr *param_2,
               _func_void_QDataStream_ptr_void_ptr *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  _func_void_QDataStream_ptr_void_ptr *ap_Stack_1c [3];

  iVar3 = type((QMetaType *)param_1,(char *)param_2);
  if ((0x3ff < iVar3) &&
     (iVar2 = iVar3, ap_Stack_1c[0] = param_2, piVar1 = (int *)FUN_4159f700(), piVar1 != (int *)0x0)
     ) {
    ap_Stack_1c[0] = (_func_void_QDataStream_ptr_void_ptr *)FUN_4159fa20();
    FUN_4159f6e2(ap_Stack_1c);
    puVar4 = (uint *)*piVar1;
    if (1 < *puVar4) {
      if ((puVar4[2] & 0x7fffffff) == 0) {
        iVar2 = QArrayData::allocate(0x2c,4,0,2);
        *piVar1 = iVar2;
      }
      else {
        FUN_415a4998(piVar1,puVar4[1],puVar4[2] & 0x7fffffff,0,iVar2);
      }
    }
    iVar3 = *piVar1 + (iVar3 + -0x400) * 0x2c + *(int *)(*piVar1 + 0xc);
    *(_func_void_QDataStream_ptr_void_ptr **)(iVar3 + 8) = param_2;
    *(_func_void_QDataStream_ptr_void_ptr **)(iVar3 + 0xc) = param_3;
    FUN_4159f6cc(ap_Stack_1c);
  }
  return;
}
