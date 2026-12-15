// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027249c
// 地址：0x27249c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027249c(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x20);
  pvVar2 = memset(pvVar2,0,0x20);
  *param_1 = pvVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2 != (void *)0x0);
  }
  return;
}
