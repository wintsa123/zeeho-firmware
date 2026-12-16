// 功能：实现 dm_set_default_link_policy_req：设置、写入或发送数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_set_default_link_policy_req
// 地址：0x289884
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_set_default_link_policy_req(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  *puVar2 = 0x306;
  if (param_3 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_3 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
