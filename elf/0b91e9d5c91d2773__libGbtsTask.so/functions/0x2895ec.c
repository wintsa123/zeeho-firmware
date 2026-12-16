// 功能：实现 dm_sync_connect_rsp：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：dm_sync_connect_rsp
// 地址：0x2895ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_connect_rsp(undefined4 *param_1,undefined1 param_2,undefined4 param_3,
                        undefined4 param_4,undefined2 param_5,undefined2 param_6,byte param_7,
                        undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  *(undefined1 *)(puVar3 + 6) = param_2;
  *(undefined4 *)(puVar3 + 0xe) = param_4;
  *(undefined4 *)(puVar3 + 0xc) = param_3;
  iVar2 = __stack_chk_guard;
  puVar3[8] = param_5;
  puVar3[0xb] = param_6;
  puVar3[9] = (ushort)param_7;
  puVar3[10] = param_8;
  *puVar3 = 0x283;
  uVar4 = param_1[1];
  *(undefined4 *)(puVar3 + 2) = *param_1;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
  return;
}
