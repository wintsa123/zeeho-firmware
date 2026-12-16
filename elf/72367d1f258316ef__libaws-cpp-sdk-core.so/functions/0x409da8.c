// 功能：更新 IMDS 客户端的缓存 token：在锁内保存新 token、区域/过期时间和过期标志，再唤醒等待请求队列中的请求。
// 名称：FUN_00409da8
// 地址：0x409da8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00409da8(int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [16];
  int *local_1c;
  int *local_18;
  char local_11;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("client",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_imds_client.c"
                     ,0x3c6);
  }
  local_11 = '\0';
  FUN_00407bdc(auStack_2c);
  aws_mutex_lock(param_1 + 0x4c);
  *(undefined1 *)(param_1 + 0x18) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    aws_byte_buf_reset(param_1 + 0x1c,1);
    aws_byte_cursor_from_buf(auStack_34,param_2);
    iVar1 = aws_byte_buf_append_dynamic(param_1 + 0x1c,auStack_34);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
      *(undefined4 *)(param_1 + 0x30) = param_5;
      *(undefined4 *)(param_1 + 0x34) = param_6;
      local_11 = '\x01';
    }
  }
  FUN_004080e4(auStack_2c,param_1 + 0x3c);
  aws_mutex_unlock(param_1 + 0x4c);
  FUN_00409900(param_1,auStack_2c,param_3,param_2);
  if (local_11 == '\0') {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x1804), 1 < uVar2)) {
      (**(code **)*local_18)
                (local_18,2,0x1804,"(id=%p) IMDS client failed to update the token from IMDS.",
                 param_1);
    }
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x1804), 4 < uVar2)) {
      (**(code **)*local_1c)
                (local_1c,5,0x1804,"(id=%p) IMDS client updated the cached token successfully.",
                 param_1);
    }
  }
  return;
}
