// 功能：HTTP 层新连接回调：记录成功/失败日志，持锁断言 pending_connections>0 并递减，失败时释放内部引用；成功连接若为 HTTP/2 则递增 pending_settings_count 等待初始 SETTINGS，否则直接调用新连接处理，解锁后执行工作循环。
// 名称：FUN_00427750
// 地址：0x427750
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00427750(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_70 [80];
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  local_14 = param_3;
  FUN_00425ef8(auStack_70,param_3);
  if (param_1 == 0) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x806), 2 < uVar1)) {
      pcVar4 = *(code **)*local_18;
      uVar2 = aws_error_str(param_2);
      (*pcVar4)(local_18,3,0x806,
                "id=%p: Failed to obtain new connection from http layer, error %d(%s)",local_14,
                param_2,uVar2);
    }
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x806), 4 < uVar1)) {
      (**(code **)*local_1c)
                (local_1c,5,0x806,"id=%p: Received new connection (id=%p) from http layer",local_14,
                 param_1);
    }
  }
  aws_mutex_lock(local_14 + 0x10);
  if (*(int *)(local_14 + 0x5c) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("manager->internal_ref[AWS_HCMCT_PENDING_CONNECTIONS] > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x581);
  }
  FUN_00426030(local_14,1,1);
  if (param_2 == 0) {
    FUN_00425fe4(local_14,2,1);
  }
  if ((param_1 == 0) || (iVar3 = (**(code **)(*(int *)(local_14 + 4) + 0x1c))(param_1), iVar3 != 3))
  {
    if ((param_1 == 0) && (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("connection || error_code",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                       ,0x598);
    }
    FUN_00427594(local_14,param_2,param_1,auStack_70);
  }
  else {
    *(int *)(local_14 + 100) = *(int *)(local_14 + 100) + 1;
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x806), 5 < uVar1)) {
      (**(code **)*local_20)
                (local_20,6,0x806,
                 "id=%p: New HTTP/2 connection (id=%p) set up, waiting for initial settings to complete"
                 ,local_14,param_1);
    }
  }
  FUN_0042607c(auStack_70);
  aws_mutex_unlock(local_14 + 0x10);
  FUN_00426ec0(auStack_70);
  return;
}
