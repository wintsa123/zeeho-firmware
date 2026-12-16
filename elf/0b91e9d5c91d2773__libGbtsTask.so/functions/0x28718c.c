// 功能：实现 dm_sm_unregister_req：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_unregister_req
// 地址：0x28718c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_unregister_req
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined4 *param_5)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(10);
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  *puVar2 = 0x382;
  if (param_5 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_5 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
