// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264b70
// 地址：0x264b70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264b70(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  uVar4 = param_1[1];
  *(undefined4 *)(puVar3 + 2) = *param_1;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *puVar3 = 0x434;
  *(undefined1 *)(puVar3 + 1) = 4;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 6) = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar3);
  return;
}
