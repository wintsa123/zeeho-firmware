// 功能：提交流式 chunk 写操作：校验非零数据配非空指针（否则错误 0x22），用 aws_h1_chunk_new 构造块，加锁检查流打开且允许 chunk、未写最终块，把块加入待发链并记录末尾标志、调度流任务；非法状态记录对应日志并返回错误
// 名称：FUN_0043221c
// 地址：0x43221c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043221c(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  bool bVar7;
  int local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream_base",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_stream.c"
                     ,0x90);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_stream.c"
                     ,0x91);
  }
  if ((*param_2 == 0) && (param_2[3] != 0 || param_2[2] != 0)) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x805,"id=%p: Chunk data cannot be NULL if data size is non-zero",param_1)
      ;
    }
    uVar3 = FUN_004318b8(0x22);
  }
  else {
    iVar4 = aws_h1_chunk_new(*(undefined4 *)(param_1 + 4),param_2);
    if (iVar4 == 0) {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
        pcVar6 = *(code **)*piVar1;
        uVar3 = aws_last_error();
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar6)(piVar1,2,0x805,"id=%p: Failed to initialize streamed chunk, error %d (%s).",
                  param_1,uVar3,uVar5);
      }
      uVar3 = 0xffffffff;
    }
    else {
      local_14 = 0;
      bVar7 = false;
      FUN_00431f70(param_1);
      if (*(int *)(param_1 + 0x1a4) == 1) {
        if ((*(byte *)(param_1 + 0x1b0) & 7) >> 2 == 1) {
          if ((*(byte *)(param_1 + 0x1b0) & 8) == 0) {
            if (*(int *)(iVar4 + 0xc) == 0 && *(int *)(iVar4 + 8) == 0) {
              *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 8;
            }
            FUN_00431cb0(param_1 + 400,iVar4 + 0x18);
            bVar7 = (*(byte *)(param_1 + 0x1b0) & 1) == 0;
            *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 1;
          }
          else {
            piVar1 = (int *)aws_logger_get();
            if ((piVar1 != (int *)0x0) &&
               (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
              (**(code **)*piVar1)
                        (piVar1,2,0x805,"id=%p: Cannot write additional chunk after final chunk.",
                         param_1);
            }
            local_14 = 0x26;
          }
        }
        else {
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
            (**(code **)*piVar1)
                      (piVar1,2,0x805,
                       "id=%p: Cannot write chunks without \'transfer-encoding: chunked\' header.",
                       param_1);
          }
          local_14 = 0x26;
        }
      }
      else if (*(int *)(param_1 + 0x1a4) == 0) {
        local_14 = 0x81f;
      }
      else {
        local_14 = 0x820;
      }
      FUN_00431f8e(param_1);
      if (local_14 == 0) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2))
        {
          (**(code **)*piVar1)
                    (piVar1,6,0x805,"id=%p: Adding chunk with size %llu to stream",param_1);
        }
        if (bVar7) {
          FUN_004318d2(param_1 + 0x2c,1);
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2)) {
            (**(code **)*piVar1)
                      (piVar1,6,0x805,"id=%p: Scheduling stream cross-thread work task.",param_1);
          }
          aws_channel_schedule_task_now
                    (*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + 4),param_1 + 0xb8);
        }
        else {
          piVar1 = (int *)aws_logger_get();
          if ((piVar1 != (int *)0x0) &&
             (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2)) {
            (**(code **)*piVar1)
                      (piVar1,6,0x805,"id=%p: Stream cross-thread work task was already scheduled.",
                       param_1);
          }
        }
        uVar3 = 0;
      }
      else {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2))
        {
          pcVar6 = *(code **)*piVar1;
          uVar3 = aws_error_name(local_14);
          (*pcVar6)(piVar1,2,0x805,"id=%p: Failed to add chunk, error %d (%s)",param_1,local_14,
                    uVar3);
        }
        aws_h1_chunk_destroy(iVar4);
        uVar3 = FUN_004318b8(local_14);
      }
    }
  }
  return uVar3;
}
