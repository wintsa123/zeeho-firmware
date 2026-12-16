// 功能：实现 dm_sm_security_req：处理相关业务逻辑；调用 CsrPmemAlloc、memset、tbdaddr_copy、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_security_req
// 地址：0x286950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_security_req(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                       undefined2 param_5,undefined4 *param_6)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar2 = memset(__s,0,0x18);
  puVar2[1] = param_1;
  *puVar2 = 0x396;
  tbdaddr_copy(puVar2 + 2,param_2);
  puVar2[8] = param_3;
  puVar2[9] = param_4;
  puVar2[10] = param_5;
  if (param_6 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_6 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
