// 功能：实现 wait：执行同步、等待或加解锁操作；调用 std::condition_variable::wait、pthread_cond_wait、terminate，根据条件分支处理，返回处理结果。
// 名称：wait
// 地址：0x41cb76e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::condition_variable::wait(std::unique_lock<std::mutex>&) */

void __thiscall std::condition_variable::wait(condition_variable *this,unique_lock *param_1)

{
  int iVar1;

  iVar1 = pthread_cond_wait((pthread_cond_t *)this,*(pthread_mutex_t **)param_1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  return;
}
