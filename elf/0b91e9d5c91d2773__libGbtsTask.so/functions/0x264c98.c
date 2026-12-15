// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264c98
// 地址：0x264c98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264c98(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  *puVar3 = 0x413;
  *(undefined1 *)(puVar3 + 1) = 4;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_1;
  *(undefined1 *)(puVar3 + 8) = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
