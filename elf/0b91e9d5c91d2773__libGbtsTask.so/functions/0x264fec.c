// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、tbdaddr_copy_to_bd_addr、ap_get_module、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264fec
// 地址：0x264fec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264fec(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  tbdaddr_copy_to_bd_addr(puVar2 + 2,param_2);
  iVar3 = ap_get_module();
  if (iVar3 - 0x8701U < 4) {
    *puVar2 = param_1;
  }
  else {
    *puVar2 = 0x42c;
  }
  *(undefined1 *)(puVar2 + 1) = 4;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
