// 功能：实现 dm_sm_write_authenticated_payload_timeout_cc：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、__stack_chk_fail、send_dm_sm_common，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_write_authenticated_payload_timeout_cc
// 地址：0x266b80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_write_authenticated_payload_timeout_cc(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 10) = param_2;
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *puVar3 = 0x3e6;
  *(undefined4 *)(puVar3 + 8) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_dm_sm_common(puVar3,param_1);
  return;
}
