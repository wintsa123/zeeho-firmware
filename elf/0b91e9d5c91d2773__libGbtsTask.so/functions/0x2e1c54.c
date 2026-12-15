// 功能：实现 CsrBtGattReadByUuidCfmSend：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadByUuidCfmSend
// 地址：0x2e1c54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadByUuidCfmSend
               (uint param_1,undefined2 param_2,undefined2 param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x24);
  puVar3[4] = param_2;
  puVar3[5] = param_3;
  *(uint *)(puVar3 + 2) = param_1;
  *(uint *)(puVar3 + 6) = param_4 & 0xffff0000;
  *puVar3 = 0x801c;
  iVar2 = __stack_chk_guard;
  uVar6 = param_5[3];
  uVar4 = param_5[1];
  uVar5 = param_5[2];
  *(undefined4 *)(puVar3 + 8) = *param_5;
  *(undefined4 *)(puVar3 + 10) = uVar4;
  *(undefined4 *)(puVar3 + 0xc) = uVar5;
  *(undefined4 *)(puVar3 + 0xe) = uVar6;
  *(undefined1 *)(puVar3 + 0x10) = *(undefined1 *)(param_5 + 4);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar3);
  return;
}
