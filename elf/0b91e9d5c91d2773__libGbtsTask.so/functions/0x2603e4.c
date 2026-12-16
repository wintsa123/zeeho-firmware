// 功能：发送 dm_am_register_cfm。
// 名称：send_dm_am_register_cfm
// 地址：0x2603e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_dm_am_register_cfm(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x340;
  puVar3[2] = 0x400;
  puVar3[3] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle();
  return;
}
