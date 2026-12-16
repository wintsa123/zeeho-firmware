// 功能：socket 关闭任务：加锁关闭 socket 并唤醒等待线程
// 名称：FUN_00465ae6
// 地址：0x465ae6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00465ae6(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  aws_mutex_lock(param_2);
  *(undefined4 *)(param_2 + 0x60) = 0;
  iVar1 = aws_socket_close(*(undefined4 *)(param_2 + 0x58));
  if (iVar1 != 0) {
    uVar2 = aws_last_error();
    *(undefined4 *)(param_2 + 0x60) = uVar2;
  }
  *(undefined1 *)(param_2 + 0x5c) = 1;
  aws_condition_variable_notify_one(param_2 + 0x20);
  aws_mutex_unlock(param_2);
  return;
}
