// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、memcpy_unpack128、send_to_hci、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0026be6c
// 地址：0x26be6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026be6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
  *puVar2 = 0x2017;
  *(undefined1 *)(puVar2 + 1) = 4;
  memcpy_unpack128(puVar2 + 2,param_2);
  memcpy_unpack128(puVar2 + 10,param_1);
  send_to_hci(puVar2);
  puVar4 = (undefined4 *)smcb._44_4_;
  if (smcb._44_4_ == 0) {
    puVar4 = (undefined4 *)(smcb + 0x2c);
  }
  else {
    for (; (undefined4 *)*puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    }
  }
  puVar3 = (undefined4 *)CsrPmemAlloc(0x14);
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 1) = 1;
  puVar3[3] = param_3;
  puVar3[2] = param_5;
  puVar3[4] = param_4;
  *puVar4 = puVar3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
