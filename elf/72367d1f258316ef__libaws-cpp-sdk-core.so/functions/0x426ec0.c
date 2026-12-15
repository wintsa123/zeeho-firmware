// 功能：管理器连接补充工作循环：先把过期空闲连接移入待释放队列，再在低于上限时向 HTTP 层批量申请新连接，创建失败按代表错误码成批失败等待请求，最后清理 pending 请求对象并释放工作状态。
// 名称：FUN_00426ec0
// 地址：0x426ec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00426ec0(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_58;
  undefined1 auStack_54 [20];
  undefined4 local_40;
  int *local_3c;
  undefined4 *local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  bool local_15;
  uint local_14;

  local_24 = *param_1;
  local_40 = 0;
  local_14 = 0;
  FUN_00425abc(local_24,param_1 + 0xb);
  while (cVar1 = FUN_00424db8(param_1 + 7), cVar1 != '\x01') {
    local_34 = FUN_004254d0(param_1 + 7);
    local_38 = (undefined4 *)(local_34 + -4);
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x806), 3 < uVar2)) {
      (**(code **)*local_3c)
                (local_3c,4,0x806,"id=%p: Releasing connection (id=%p)",local_24,local_38[6]);
    }
    (**(code **)(*(int *)(local_24 + 4) + 8))(local_38[6]);
    aws_mem_release(*local_38,local_38);
  }
  if (param_1[6] != 0) {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x806), 3 < uVar2)) {
      (**(code **)*local_28)
                (local_28,4,0x806,"id=%p: Releasing connection (id=%p)",local_24,param_1[6]);
    }
    (**(code **)(*(int *)(local_24 + 4) + 8))(param_1[6]);
  }
  memset(auStack_54,0,0x14);
  local_15 = false;
  if (param_1[0x13] != 0) {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x806), 3 < uVar2)) {
      (**(code **)*local_2c)
                (local_2c,4,0x806,"id=%p: Requesting %zu new connections from http",local_24,
                 param_1[0x13]);
    }
    iVar3 = FUN_00424672(auStack_54,param_1[1],param_1[0x13],4);
    local_15 = iVar3 == 0;
  }
  local_1c = 0;
  do {
    if ((uint)param_1[0x13] <= local_1c) {
      if (local_14 != 0) {
        aws_mutex_lock(local_24 + 0x10);
        if (*(uint *)(local_24 + 0x5c) < local_14) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("manager->internal_ref[AWS_HCMCT_PENDING_CONNECTIONS] >= new_connection_failures"
                           ,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                           ,0x458);
        }
        FUN_00426030(local_24,1,local_14);
        local_20 = 0;
        while (*(uint *)(local_24 + 0x5c) < *(uint *)(local_24 + 0x54)) {
          local_58 = local_40;
          uVar2 = FUN_00424a08(auStack_54);
          if (local_20 < uVar2) {
            FUN_00424ad0(auStack_54,&local_58,local_20);
          }
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x806), 4 < uVar2)) {
            (**(code **)*local_30)
                      (local_30,5,0x806,
                       "id=%p: Failing excess connection acquisition with error code %d",local_24,
                       local_58);
          }
          FUN_00425e14(local_24,0,local_58,param_1 + 2);
          local_20 = local_20 + 1;
        }
        aws_mutex_unlock(local_24 + 0x10);
      }
      FUN_00425cb0(param_1 + 2,param_1[1]);
      FUN_00424892(auStack_54);
      FUN_00425f40(param_1);
      return;
    }
    iVar3 = FUN_00426cf8(local_24);
    if (iVar3 != 0) {
      local_14 = local_14 + 1;
      local_40 = aws_last_error();
      if ((local_15 != false) && (iVar3 = FUN_0042490c(auStack_54,&local_40), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_push_back(&errors, &representative_error) == AWS_OP_SUCCESS"
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                         ,0x44c);
      }
    }
    local_1c = local_1c + 1;
  } while( true );
}
