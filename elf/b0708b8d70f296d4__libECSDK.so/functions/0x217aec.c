// 功能：实现 UI_process：解析输入并执行相应处理流程；调用 ERR_print_errors_cb、sk_num、sk_value，操作全局量 LAB_00217b98、LAB_00217b42，根据条件分支处理，包含循环遍历。
// 名称：UI_process
// 地址：0x217aec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_process(UI *ui)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  _STACK *p_Var5;
  code *pcVar6;

  if ((*(code **)(*(int *)ui + 4) == (code *)0x0) ||
     (iVar1 = (**(code **)(*(int *)ui + 4))(), 0 < iVar1)) {
    if (*(int *)(ui + 0x14) << 0x17 < 0) {
      ERR_print_errors_cb(FUN_002171c0 + 1,ui);
    }
    p_Var5 = *(_STACK **)(ui + 4);
    iVar1 = 0;
    while (iVar2 = sk_num(p_Var5), iVar4 = iVar1, iVar1 < iVar2) {
      while( true ) {
        iVar1 = iVar4 + 1;
        p_Var5 = *(_STACK **)(ui + 4);
        pcVar6 = *(code **)(*(int *)ui + 8);
        if (pcVar6 == (code *)0x0) break;
        pvVar3 = sk_value(p_Var5,iVar4);
        iVar4 = (*pcVar6)(ui,pvVar3);
        if (iVar4 < 1) goto LAB_00217b98;
        iVar2 = sk_num(*(_STACK **)(ui + 4));
        iVar4 = iVar1;
        if (iVar2 <= iVar1) goto LAB_00217b42;
      }
    }
LAB_00217b42:
    if (*(code **)(*(int *)ui + 0xc) != (code *)0x0) {
      iVar1 = (**(code **)(*(int *)ui + 0xc))(ui);
      if (iVar1 == -1) {
LAB_00217bbe:
        iVar1 = -2;
        goto LAB_00217b9c;
      }
      if (iVar1 == 0) goto LAB_00217b98;
    }
    p_Var5 = *(_STACK **)(ui + 4);
    iVar1 = 0;
    while (iVar2 = sk_num(p_Var5), iVar4 = iVar1, iVar1 < iVar2) {
      while( true ) {
        iVar1 = iVar4 + 1;
        p_Var5 = *(_STACK **)(ui + 4);
        pcVar6 = *(code **)(*(int *)ui + 0x10);
        if (pcVar6 == (code *)0x0) break;
        pvVar3 = sk_value(p_Var5,iVar4);
        iVar4 = (*pcVar6)(ui,pvVar3);
        if (iVar4 == -1) goto LAB_00217bbe;
        if (iVar4 == 0) goto LAB_00217b98;
        iVar2 = sk_num(*(_STACK **)(ui + 4));
        iVar4 = iVar1;
        if (iVar2 <= iVar1) goto LAB_00217b94;
      }
    }
LAB_00217b94:
    iVar1 = 0;
  }
  else {
LAB_00217b98:
    iVar1 = -1;
  }
LAB_00217b9c:
  if ((*(code **)(*(int *)ui + 0x14) != (code *)0x0) &&
     (iVar4 = (**(code **)(*(int *)ui + 0x14))(ui), iVar4 < 1)) {
    iVar1 = -1;
  }
  return iVar1;
}
