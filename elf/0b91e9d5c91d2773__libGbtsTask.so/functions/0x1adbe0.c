// 功能：实现 CsrBtCmReturnNumOfConnectionToPeerDeviceFlags：处理相关业务逻辑；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_001adce2、LAB_001adc76，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmReturnNumOfConnectionToPeerDeviceFlags
// 地址：0x1adbe0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReturnNumOfConnectionToPeerDeviceFlags(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  cVar4 = '\0';
  if ((param_3 & 2) != 0) {
    piVar3 = *(int **)(param_1 + 0x5d8);
    if (piVar3 == (int *)0x0) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\0';
      do {
        iVar1 = piVar3[3];
        if (((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == 0xc)) &&
           (iVar1 = CsrBtBdAddrEq(param_2,iVar1 + 0x10), iVar1 != 0)) {
          cVar4 = cVar4 + '\x01';
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  if ((int)(param_3 << 0x1f) < 0) {
    piVar3 = *(int **)(param_1 + 0x5f8);
    if (piVar3 == (int *)0x0) {
      cVar5 = '\0';
    }
    else {
      cVar5 = '\0';
      do {
        while (((iVar1 = piVar3[3], iVar1 != 0 && (*(int *)(iVar1 + 4) == 0x19)) &&
               (iVar1 = CsrBtBdAddrEq(param_2,iVar1 + 0x38), iVar1 != 0))) {
          piVar3 = (int *)*piVar3;
          cVar5 = cVar5 + '\x01';
          if (piVar3 == (int *)0x0) goto LAB_001adce2;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
LAB_001adce2:
    cVar4 = cVar4 + cVar5;
  }
  if ((int)(param_3 << 0x1d) < 0) {
    iVar1 = param_1 + 0x630;
    cVar5 = '\0';
    do {
      while ((*(int *)(iVar1 + -4) == 0x25 && (iVar2 = CsrBtBdAddrEq(param_2,iVar1), iVar2 != 0))) {
        iVar1 = iVar1 + 0x30;
        cVar5 = cVar5 + '\x01';
        if (iVar1 == param_1 + 0x7b0) goto LAB_001adc76;
      }
      iVar1 = iVar1 + 0x30;
    } while (iVar1 != param_1 + 0x7b0);
LAB_001adc76:
    cVar4 = cVar4 + cVar5;
  }
  if ((int)(param_3 << 0x1c) < 0) {
    local_30 = 0;
    iVar1 = returnAclConnectionElement(param_1,*param_2,param_2[1],&local_30);
    if ((iVar1 != 0xff) && (*(char *)(local_30 + 0x7a) != '\0')) {
      cVar4 = cVar4 + '\x01';
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar4);
  }
  return;
}
