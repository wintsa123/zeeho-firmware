// 功能：实现 Send_SDC_SearchAttribute_Cfm：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、CsrBtBdAddrZero、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：Send_SDC_SearchAttribute_Cfm
// 地址：0x2572e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_SDC_SearchAttribute_Cfm
               (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined1 param_5,undefined2 param_6,undefined2 param_7,undefined4 *param_8)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  puVar2[8] = param_2;
  puVar2[9] = param_3;
  *(undefined4 *)(puVar2 + 10) = param_4;
  *(undefined1 *)(puVar2 + 0xc) = param_5;
  puVar2[0xd] = param_6;
  puVar2[0xe] = param_7;
  puVar2[1] = (short)param_1;
  *puVar2 = 0x742;
  puVar2[0xf] = 0;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  if (param_8 == (undefined4 *)0x0) {
    uVar3 = CsrBtBdAddrZero(puVar2 + 4);
  }
  else {
    uVar3 = *param_8;
    uVar4 = param_8[1];
    *(undefined4 *)(puVar2 + 4) = uVar3;
    *(undefined4 *)(puVar2 + 6) = uVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3,iVar1,puVar2);
  }
  CsrSchedMessagePut(param_1,7);
  return;
}
