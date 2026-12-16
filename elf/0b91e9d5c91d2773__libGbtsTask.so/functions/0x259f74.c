// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 timer_cancel、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00259f74
// 地址：0x259f74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259f74(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    timer_cancel(puVar2 + 1);
    CsrPmemFree(*puVar2);
    CsrPmemFree(puVar2);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
