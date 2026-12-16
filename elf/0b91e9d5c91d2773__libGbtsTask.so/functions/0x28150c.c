// 功能：实现 rfc_handle_linestatus_req：解析输入并执行相应处理流程；调用 rfc_find_chan_by_id、rfc_is_timer_running、rfc_validate_line_status、__stack_chk_fail、rfc_create_linestatus_cmdrsp，操作全局量 LAB_002815da，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_linestatus_req
// 地址：0x28150c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_linestatus_req(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;

  iVar2 = __stack_chk_guard;
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 2));
  if ((param_1[1] == 0) ||
     (iVar5 = rfc_is_timer_running(*(undefined4 *)(param_1[2] + 0x24)), iVar5 != 0)) {
    if (iVar2 != __stack_chk_guard) goto LAB_002815da;
    uVar8 = 0x1008;
    uVar7 = *(undefined2 *)(param_2 + 2);
    uVar3 = *(undefined2 *)*param_1;
  }
  else {
    bVar1 = *(byte *)(param_1[2] + 7);
    iVar5 = rfc_validate_line_status(*(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5));
    if (iVar5 == 0) {
      if (iVar2 != __stack_chk_guard) {
LAB_002815da:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar8 = 0x100b;
      uVar7 = *(undefined2 *)(param_1[2] + 0x3c);
      uVar3 = *(undefined2 *)(param_1[2] + 4);
    }
    else {
      uVar6 = rfc_create_linestatus_cmdrsp
                        (param_1,0,*(char *)(param_2 + 4) != '\0' | *(char *)(param_2 + 5) << 1,
                         (bVar1 & 0x3f) << 2 | 3);
      rfc_timer_start(param_1,param_1[2] + 0x24,1);
      L2CA_DataWriteReqEx(*(undefined2 *)(param_1[1] + 0x44),0,uVar6,0);
      if (iVar2 != __stack_chk_guard) goto LAB_002815da;
      uVar7 = *(undefined2 *)(param_1[2] + 0x3c);
      uVar3 = *(undefined2 *)(param_1[2] + 4);
      uVar8 = 0;
    }
  }
  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar5 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 7) = 0;
  puVar4[2] = uVar7;
  puVar4[1] = uVar3;
  puVar4[3] = uVar8;
  *puVar4 = 0x691;
  if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar3,6,puVar4);
  return;
}
