// 功能：处理等待 IMDS token 的请求队列：取出请求、必要时因 token 获取失败回退到 v1 或标记错误，并重新申请重试令牌发送资源请求。
// 名称：FUN_00409900
// 地址：0x409900
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00409900(undefined4 *param_1,undefined4 param_2,char param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [8];
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;

  while( true ) {
    cVar1 = FUN_00407ae4(param_2);
    if (cVar1 == '\x01') break;
    local_1c = FUN_00408014(param_2);
    local_20 = *(int *)(local_1c + 8);
    local_18 = local_1c;
    aws_mem_release(*param_1,local_1c);
    local_11 = '\x01';
    if ((*(char *)(local_20 + 0x40) != '\0') && (param_3 != '\x01')) {
      if (*(char *)(local_20 + 0x41) == '\0') {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x1804), 4 < uVar2)) {
          (**(code **)*local_24)
                    (local_24,5,0x1804,
                     "(id=%p) IMDS client failed to fetch token, fallback to v1. requester %p.",
                     *(undefined4 *)(local_20 + 4),local_20);
        }
        *(undefined1 *)(local_20 + 0x41) = 1;
      }
      else {
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x1804), 1 < uVar2)) {
          (**(code **)*local_28)
                    (local_28,2,0x1804,
                     "(id=%p) IMDS client failed to fetch resource without token, and also failed to fetch token. requester %p."
                     ,*(undefined4 *)(local_20 + 4),local_20);
        }
        *(undefined4 *)(local_20 + 0x48) = 0x181c;
        local_11 = '\0';
      }
    }
    *(char *)(local_20 + 0x40) = param_3;
    if (param_4 == 0) {
      if (param_3 != '\0') {
        *(undefined4 *)(local_20 + 0x48) = 0x181c;
        local_11 = '\0';
      }
    }
    else {
      aws_byte_buf_reset(local_20 + 0x28,1);
      aws_byte_cursor_from_buf(auStack_38,param_4);
      iVar3 = aws_byte_buf_append_dynamic(local_20 + 0x28,auStack_38);
      if (iVar3 != 0) {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x1804), 1 < uVar2)) {
          (**(code **)*local_2c)
                    (local_2c,2,0x1804,
                     "(id=%p) IMDS client failed to copy IMDS token for requester %p.",param_1,
                     local_20);
        }
        local_11 = '\0';
      }
    }
    if (local_11 != '\0') {
      iVar3 = aws_retry_strategy_acquire_retry_token(param_1[2],0,0x409829,local_20,100,0);
      if (iVar3 != 0) {
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x1804), 1 < uVar2)) {
          (**(code **)*local_30)
                    (local_30,2,0x1804,
                     "(id=%p) IMDS client failed to allocate retry token for requester %p to send resource request."
                     ,param_1,local_20);
        }
        local_11 = '\0';
      }
    }
    if (local_11 != '\x01') {
      if (*(int *)(local_20 + 0x48) == 0) {
        iVar3 = aws_last_error();
        if (iVar3 == 0) {
          uVar4 = 3;
        }
        else {
          uVar4 = aws_last_error();
        }
        *(undefined4 *)(local_20 + 0x48) = uVar4;
      }
      FUN_004093a0(local_20);
    }
  }
  return;
}
