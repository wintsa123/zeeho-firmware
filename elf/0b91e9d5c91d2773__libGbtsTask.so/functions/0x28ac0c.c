// 功能：实现 dm_sync_connect_req：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：dm_sync_connect_req
// 地址：0x28ac0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_connect_req(undefined2 param_1,undefined2 param_2,undefined4 *param_3,
                        undefined4 param_4,undefined4 param_5,undefined2 param_6,undefined2 param_7,
                        byte param_8,undefined2 param_9)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined2 **)(puVar3 + 10) = puVar4;
  *(undefined4 *)(puVar4 + 6) = param_5;
  puVar4[2] = param_9;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar4 + 4) = param_4;
  *puVar4 = param_6;
  puVar4[3] = param_7;
  puVar4[1] = (ushort)param_8;
  puVar3[1] = param_1;
  puVar3[2] = param_2;
  *puVar3 = 0x282;
  puVar3[8] = 0;
  uVar5 = param_3[1];
  *(undefined4 *)(puVar3 + 4) = *param_3;
  *(undefined4 *)(puVar3 + 6) = uVar5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
  return;
}
