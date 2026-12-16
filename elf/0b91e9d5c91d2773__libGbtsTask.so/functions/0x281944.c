// 功能：实现 rfc_handle_test_req：解析输入并执行相应处理流程；调用 rfc_find_mux_by_bd_addr、rfc_is_timer_running、rfc_send_test_cfm、rfc_create_test_cmdrsp、rfc_timer_start，操作全局量 LAB_000e7bc8，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_test_req
// 地址：0x281944
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_test_req(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  rfc_find_mux_by_bd_addr(param_1,param_2 + 4);
  iVar4 = param_1[1];
  if (((iVar4 == 0) || (*(char *)(iVar4 + 6) != '\a')) ||
     (iVar4 = rfc_is_timer_running(*(undefined4 *)(iVar4 + 0x14)), iVar4 != 0)) {
    if (iVar1 == __stack_chk_guard) {
      puVar2 = (undefined2 *)*param_1;
      uVar5 = 0x1008;
LAB_000e7bc8:
      rfc_send_test_cfm(*puVar2,param_2 + 4,0,uVar5);
      return;
    }
  }
  else {
    iVar4 = rfc_create_test_cmdrsp(param_1,0,*(undefined4 *)(param_2 + 0x10));
    if (iVar4 == 0) {
      if (iVar1 == __stack_chk_guard) {
        puVar2 = (undefined2 *)*param_1;
        uVar5 = 0x100a;
        goto LAB_000e7bc8;
      }
    }
    else {
      iVar3 = param_1[1];
      *(undefined4 *)(param_2 + 0x10) = 0;
      rfc_timer_start(param_1,iVar3 + 0x14,1);
      if (iVar1 == __stack_chk_guard) {
        L2CA_DataWriteReqEx(*(undefined2 *)(param_1[1] + 0x44),0,iVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
