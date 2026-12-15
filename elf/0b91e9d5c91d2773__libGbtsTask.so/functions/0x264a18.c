// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00264a18
// 地址：0x264a18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264a18(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x2c);
  pvVar2 = memset(pvVar2,0,0x2c);
  if (pvVar2 != (void *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x50);
    if (*(undefined4 **)(param_1 + 0x50) == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)(param_1 + 0x50);
    }
    else {
      while ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    *puVar3 = pvVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
