// 功能：实现 att_dm_sm_data_sign_req：转换、编码或序列化数据；调用 CsrPmemAlloc、memset、tbdaddr_copy、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：att_dm_sm_data_sign_req
// 地址：0x2799dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_dm_sm_data_sign_req(int param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  bool bVar5;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar4 = memset(__s,0,0x20);
  *puVar4 = 0x399;
  tbdaddr_copy(puVar4 + 2,param_1 + 0x34);
  uVar1 = *(undefined2 *)(param_1 + 4);
  bVar5 = iVar3 != __stack_chk_guard;
  *(undefined1 *)(puVar4 + 9) = param_2;
  uVar2 = ATT_IFACEQUEUE;
  puVar4[8] = uVar1;
  puVar4[10] = param_3;
  puVar4[1] = uVar2;
  *(undefined4 *)(puVar4 + 0xc) = param_4;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
