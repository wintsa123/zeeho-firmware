// 功能：实现 Send_DM_Mode_Change_Event：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：Send_DM_Mode_Change_Event
// 地址：0x2605b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_DM_Mode_Change_Event
               (undefined1 param_1,undefined4 *param_2,undefined1 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar3 = 0x12;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_1;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 4) = *param_2;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(undefined1 *)(puVar3 + 8) = param_3;
  puVar3[9] = param_4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar3);
  return;
}
