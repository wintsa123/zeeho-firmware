// 功能：实现 rfc_handle_config_req：解析输入并执行相应处理流程；调用 rfc_find_chan_by_id、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_config_req
// 地址：0x28012c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_config_req(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;

  iVar3 = __stack_chk_guard;
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 2));
  iVar8 = param_1[1];
  if (((iVar8 == 0) || (*(char *)(iVar8 + 6) != '\a')) || ((*(ushort *)(iVar8 + 0x34) & 0x40) != 0))
  {
    uVar7 = 0;
    uVar6 = 0x1008;
  }
  else {
    uVar5 = *(ushort *)(iVar8 + 0x54);
    if (*(ushort *)(param_2 + 4) <= *(ushort *)(iVar8 + 0x54)) {
      uVar5 = *(ushort *)(param_2 + 4);
    }
    *(ushort *)(iVar8 + 0x54) = uVar5;
    uVar7 = *(undefined2 *)(param_1[1] + 0x54);
    *(undefined1 *)(param_1[2] + 0x60) = 1;
    uVar6 = 0;
  }
  iVar8 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(param_2 + 2);
  uVar2 = *(undefined2 *)*param_1;
  puVar4 = (undefined2 *)CsrPmemAlloc(10);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 7) = 0;
  *(undefined1 *)(puVar4 + 4) = 0;
  *(undefined1 *)((int)puVar4 + 9) = 0;
  puVar4[2] = uVar1;
  puVar4[1] = uVar2;
  puVar4[3] = uVar6;
  puVar4[4] = uVar7;
  *puVar4 = 0x699;
  if (iVar8 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar2,6,puVar4);
  return;
}
