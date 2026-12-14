// 功能：实现 __pthread_cleanup_routine：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x420fee50。
// 名称：__pthread_cleanup_routine
// 地址：0x420fee48
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_cleanup_routine(undefined4 *param_1)

{
  if (param_1[2] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420fee50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1[1]);
  return;
}
