// 功能：实现 CsrBtCmDmHciQosSetupDirect：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、CsrCmnListSearch、dm_hci_qos_setup_req、__stack_chk_fail，操作全局量 LAB_0019fe16、LAB_0019fe9c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDmHciQosSetupDirect
// 地址：0x19fdf4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciQosSetupDirect(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = returnNumOfAclConnection();
  uVar4 = 0;
  if (iVar1 == 0) goto LAB_0019fe16;
  local_38 = 0;
  iVar2 = CsrBtBdAddrEqZero(param_3);
  if (((iVar2 != 0) ||
      (returnAclConnectionElement(param_1,*param_3,param_3[1],&local_38), iVar1 != 1)) ||
     (local_38 == 0)) {
    if (param_4 == 1) {
      iVar2 = 0;
      iVar1 = param_1;
      do {
        local_34 = *(undefined4 *)(iVar1 + 0x1dc);
        uStack_30 = *(undefined4 *)(iVar1 + 0x1e0);
        iVar3 = CsrBtBdAddrEqZero(&local_34);
        if (((iVar3 == 0) &&
            (iVar3 = CsrCmnListSearch(param_1 + 0x5f8,CsrBtCmL2caFindL2caPriorityDataChannel,
                                      &local_34), iVar3 != 0)) &&
           (*(int *)(iVar1 + 0x200) == 0x2bf2)) {
          local_38 = iVar2 * 0x7c + param_1 + 0x1ac;
          goto LAB_0019fe9c;
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x7c;
      } while (iVar2 != 8);
    }
    else {
      iVar1 = 0;
      iVar2 = param_1;
      do {
        local_34 = *(undefined4 *)(iVar2 + 0x1dc);
        uStack_30 = *(undefined4 *)(iVar2 + 0x1e0);
        iVar3 = CsrBtBdAddrEqZero(&local_34);
        if (((iVar3 == 0) &&
            (iVar3 = CsrCmnListSearch(param_1 + 0x5f8,CsrBtCmL2caFindL2caPriorityDataChannel,
                                      &local_34), iVar3 != 0)) && (*(char *)(iVar2 + 0x21a) == '\0')
           ) {
          iVar1 = iVar1 * 0x7c;
          local_38 = param_1 + iVar1 + 0x1ac;
          if (param_4 != 0) goto LAB_0019fe9c;
          if (*(int *)(param_1 + iVar1 + 0x200) != 0x2bf2) {
            uVar4 = dm_hci_qos_setup_req(param_1 + iVar1 + 0x1dc,0,1,0,0,0x2bf2,0,0);
            goto LAB_0019feba;
          }
          break;
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x7c;
      } while (iVar1 != 8);
    }
  }
  goto LAB_0019fee4;
LAB_0019fe9c:
  if (*(int *)(local_38 + 0x54) != 25000) {
    uVar4 = dm_hci_qos_setup_req(local_38 + 0x30,0,1,0,0,25000,25000,0);
LAB_0019feba:
    iVar1 = 0xffff;
    if (param_2 != 0xffff) {
      uVar4 = 1;
      iVar1 = local_38;
    }
    if (param_2 != 0xffff) {
      *(short *)(iVar1 + 0x6a) = (short)param_2;
    }
    else {
      uVar4 = 1;
    }
    goto LAB_0019fe16;
  }
LAB_0019fee4:
  uVar4 = 0;
LAB_0019fe16:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
