// 功能：实现 dm_sm_register_req：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_register_req
// 地址：0x286f50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_register_req(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                       undefined1 param_5,undefined2 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xe);
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  *(undefined1 *)(puVar2 + 5) = param_5;
  puVar2[6] = param_6;
  *puVar2 = 0x381;
  if (param_8 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_8 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
