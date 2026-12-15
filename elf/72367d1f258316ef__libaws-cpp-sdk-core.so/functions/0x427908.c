// 功能：连接关闭回调：记录关闭日志，持锁断言打开连接计数>0 并递减，遍历创建时间链表查找并移除匹配连接节点、释放节点并递减计数。
// 名称：FUN_00427908
// 地址：0x427908
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00427908(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_74 [24];
  int local_5c;
  undefined4 *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_18 = param_3;
  local_1c = (int *)aws_logger_get();
  if ((local_1c != (int *)0x0) && (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x806), 4 < uVar1))
  {
    (**(code **)*local_1c)
              (local_1c,5,0x806,"id=%p: shutdown received for connection (id=%p)",local_18,param_1);
  }
  FUN_00425ef8(auStack_74,local_18);
  aws_mutex_lock(local_18 + 0x10);
  if (*(int *)(local_18 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("manager->internal_ref[AWS_HCMCT_OPEN_CONNECTION] > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x5b6);
  }
  FUN_00426030(local_18,2,1);
  local_20 = FUN_00424fe8(local_18 + 0x34);
  local_14 = FUN_00424f54(local_18 + 0x34);
  do {
    if (local_14 == local_20) {
LAB_004279ec:
      FUN_0042607c(auStack_74);
      aws_mutex_unlock(local_18 + 0x10);
      FUN_00426ec0(auStack_74);
      return;
    }
    local_24 = (undefined4 *)(local_14 + -4);
    if (param_1 == *(int *)(local_14 + 0x14)) {
      FUN_00425260(local_14);
      local_5c = param_1;
      aws_mem_release(*local_24,local_24);
      *(int *)(local_18 + 0x30) = *(int *)(local_18 + 0x30) + -1;
      goto LAB_004279ec;
    }
    local_14 = FUN_0042507c(local_14);
  } while( true );
}
