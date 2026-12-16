// 功能：实现 CsrBtGattReadMultiCfmSend：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadMultiCfmSend
// 地址：0x2e1aec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadMultiCfmSend
               (uint param_1,undefined2 param_2,undefined2 param_3,uint param_4,undefined2 param_5,
               undefined4 param_6,undefined2 *param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  puVar3[4] = param_2;
  *(uint *)(puVar3 + 2) = param_1;
  puVar3[5] = param_3;
  *(uint *)(puVar3 + 6) = param_4 & 0xffff0000;
  puVar3[8] = param_5;
  *(undefined4 *)(puVar3 + 10) = param_6;
  *puVar3 = 0x801a;
  iVar2 = __stack_chk_guard;
  uVar4 = 0;
  if (param_7 != (undefined2 *)0x0) {
    uVar4 = *param_7;
  }
  puVar3[0xc] = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar3);
  return;
}
