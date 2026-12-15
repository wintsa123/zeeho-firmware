// 功能：实现 CsrBtCmDmReturnRequestedMode：处理相关业务逻辑；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_0019e0aa、LAB_0019e12e，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDmReturnRequestedMode
// 地址：0x19e03c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmReturnRequestedMode(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  local_30 = param_2;
  uStack_2c = param_3;
  returnAclConnectionElement(param_1,param_2,param_3,&local_28);
  if ((local_28 == 0) || (*(short *)(local_28 + 0x3a) != 0)) {
    piVar5 = *(int **)(param_1 + 0x5d8);
    cVar7 = '\x03';
    while (piVar5 != (int *)0x0) {
      while (((piVar5[3] == 0 || (iVar6 = CsrBtBdAddrEq(&local_30,piVar5[3] + 0x10), iVar6 == 0)) ||
             (*(int *)(piVar5[3] + 0x24) != 0xc))) {
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) goto LAB_0019e0aa;
      }
      cVar2 = *(char *)(piVar5[3] + 0x29);
      cVar3 = '\0';
      if (cVar2 == '\0') goto LAB_0019e12e;
      piVar5 = (int *)*piVar5;
      if (cVar2 == '\x02') {
        cVar7 = '\x02';
      }
    }
LAB_0019e0aa:
    piVar5 = *(int **)(param_1 + 0x5f8);
    while (piVar5 != (int *)0x0) {
      while (((iVar6 = piVar5[3], iVar6 == 0 || (*(int *)(iVar6 + 4) != 0x19)) ||
             (iVar6 = CsrBtBdAddrEq(&local_30,iVar6 + 0x38), iVar6 == 0))) {
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) goto LAB_0019e0e4;
      }
      piVar1 = piVar5 + 3;
      cVar3 = '\0';
      if (*(char *)(*piVar1 + 0x4d) == '\0') goto LAB_0019e12e;
      piVar5 = (int *)*piVar5;
      if (*(char *)(*piVar1 + 0x4d) == '\x02') {
        cVar7 = '\x02';
      }
    }
LAB_0019e0e4:
    iVar6 = param_1 + 0x630;
    do {
      cVar3 = cVar7;
      if ((*(int *)(iVar6 + -4) == 0x25) && (iVar4 = CsrBtBdAddrEq(&local_30,iVar6), iVar4 != 0)) {
        cVar3 = '\0';
        if (*(char *)(iVar6 + 0xb) == '\0') goto LAB_0019e12e;
        cVar3 = cVar7;
        if (*(char *)(iVar6 + 0xb) == '\x02') {
          cVar3 = '\x02';
        }
      }
      iVar6 = iVar6 + 0x30;
      cVar7 = cVar3;
    } while (iVar6 != param_1 + 0x7b0);
    for (iVar6 = *(int *)(param_1 + 0x154); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x28)) {
      iVar4 = CsrBtBdAddrEq(iVar6 + 4,&local_30);
      if (iVar4 != 0) {
        cVar3 = '\0';
        goto LAB_0019e12e;
      }
    }
    if (local_28 == 0) goto LAB_0019e12e;
    if ((*(char *)(local_28 + 0x7a) == '\0') && (cVar3 != '\x02')) {
      if ((int)((uint)*(ushort *)(local_28 + 0x3a) << 0x1c) < 0) goto LAB_0019e12e;
    }
    else if ((int)((uint)*(ushort *)(local_28 + 0x3a) << 0x1d) < 0) {
      cVar3 = '\x02';
      goto LAB_0019e12e;
    }
  }
  cVar3 = '\0';
LAB_0019e12e:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar3);
  }
  return;
}
