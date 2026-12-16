// 功能：实现 profile_ckfifo_reset：清理、释放相关资源或注销对象；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：profile_ckfifo_reset
// 地址：0x141668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_ckfifo_reset(undefined4 *param_1)

{
  int iVar1;

  param_1[1] = 0;
  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
