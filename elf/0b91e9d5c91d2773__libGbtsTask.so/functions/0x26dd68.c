// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrMblkMap、memcpy、__stack_chk_fail、CsrMblkUnmap，根据条件分支处理。
// 名称：FUN_0026dd68
// 地址：0x26dd68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026dd68(undefined4 param_1,size_t param_2,void *param_3)

{
  int iVar1;
  void *__dest;

  iVar1 = __stack_chk_guard;
  __dest = (void *)CsrMblkMap(param_1,4,param_2);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_3,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrMblkUnmap(param_1,__dest);
  return;
}
