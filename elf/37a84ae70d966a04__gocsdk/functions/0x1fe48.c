// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，根据条件分支处理。
// 名称：FUN_0001fe48
// 地址：0x1fe48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001fe48(undefined1 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (goodocom_shm != (undefined1 *)0x0) {
    *goodocom_shm = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
