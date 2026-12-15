// 功能：HTTP 服务端连接关闭回调：加锁从服务器连接哈希表移除对应 channel，若找到连接则记录关闭日志并调用其 shutdown 回调。
// 名称：FUN_00422ff2
// 地址：0x422ff2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00422ff2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int local_2c;
  undefined1 auStack_28 [4];
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x24e);
  }
  local_14 = param_4;
  FUN_00421bf0(param_4);
  local_18 = aws_hash_table_remove(local_14 + 0x40,param_3,auStack_28,&local_2c);
  FUN_00421c2c(local_14);
  if ((local_18 == 0) && (local_2c != 0)) {
    local_1c = local_24;
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x801), 3 < uVar1)) {
      (**(code **)*local_20)(local_20,4,0x801,"id=%p: Server connection shut down.",local_1c);
    }
    if (*(int *)(*(int *)(local_1c + 0x3c) + 4) != 0) {
      (**(code **)(*(int *)(local_1c + 0x3c) + 4))
                (local_1c,param_2,*(undefined4 *)(local_1c + 0x24));
    }
  }
  return;
}
