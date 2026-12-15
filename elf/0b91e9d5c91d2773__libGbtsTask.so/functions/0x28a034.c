// 功能：实现 dm_sm_pin_request_rsp：处理相关业务逻辑；调用 CsrPmemAlloc、memset、tbdaddr_copy_from_public_bd_addr、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dm_sm_pin_request_rsp
// 地址：0x28a034
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_pin_request_rsp(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  *puVar2 = 0x389;
  tbdaddr_copy_from_public_bd_addr(puVar2 + 2,param_1);
  *(char *)(puVar2 + 8) = (char)param_2;
  if (param_2 != 0) {
    puVar3 = (undefined1 *)(param_3 + -1);
    puVar4 = puVar2 + 8;
    do {
      puVar3 = puVar3 + 1;
      puVar4 = (undefined2 *)((int)puVar4 + 1);
      *(undefined1 *)puVar4 = *puVar3;
    } while (puVar3 != (undefined1 *)((param_2 - 1U & 0xff) + param_3));
  }
  if (param_4 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_4 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
