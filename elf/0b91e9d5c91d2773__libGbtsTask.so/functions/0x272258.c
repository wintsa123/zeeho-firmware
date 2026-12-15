// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、SIG_ConfigParallelise、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00272258
// 地址：0x272258
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00272258(undefined4 param_1,short *param_2,void *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  memset(param_3,0,0x24);
  do {
    if (*param_2 == 0) break;
    iVar2 = SIG_ConfigParallelise(param_1,param_2,param_3);
  } while (iVar2 != 0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
