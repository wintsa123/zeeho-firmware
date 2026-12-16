// 功能：实现 CsrBtHfNullStateCmRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmRegisterReq_struct、CsrBtCmPutMessageDownstream、CsrBtHfSendHfHouseCleaning、FUN_00179008、__stack_chk_fail，操作全局量 LAB_0017999c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfNullStateCmRegisterCfmHandler
// 地址：0x17990c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfNullStateCmRegisterCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x10);
  if ((*(short *)(iVar2 + 4) != 0) || (*(short *)(iVar2 + 6) != 0xc)) {
    return;
  }
  if ((*(char *)(param_1 + 0x42) == '\0') || (*(char *)(param_1 + 2) != -1)) {
    if ((*(char *)(param_1 + 0x43) != '\0') && (*(char *)(param_1 + 3) == -1)) {
      *(undefined1 *)(param_1 + 3) = *(undefined1 *)(iVar2 + 2);
    }
  }
  else {
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar2 + 2);
    if ((*(char *)(param_1 + 0x43) != '\0') && (*(char *)(param_1 + 3) == -1)) {
      CsrBtCmRegisterReq_struct(CSR_BT_HF_IFACEQUEUE,0);
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0017999c;
    }
  }
  CsrBtHfSendHfHouseCleaning(param_1);
  if (iVar1 == __stack_chk_guard) {
    FUN_00179008(param_1);
    return;
  }
LAB_0017999c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
