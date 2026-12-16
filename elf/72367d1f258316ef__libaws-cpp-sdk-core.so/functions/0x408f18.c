// 功能：处理 IMDS token 响应：400 时按需重试，200 时裁剪并缓存 token 后继续请求资源，其他状态按回退配置选择 v1 或报错。
// 名称：FUN_00408f18
// 地址：0x408f18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00408f18(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_48 [12];
  int local_3c;
  undefined8 local_38;
  int local_30 [2];
  int *local_28;
  int *local_24;
  undefined8 local_20;
  int *local_14;

  local_3c = param_1;
  if (*(int *)(param_1 + 0x44) == 400) {
    FUN_00409da8(*(undefined4 *)(param_1 + 4),0,1,*(undefined4 *)(param_1 + 4),0);
  }
  else if ((*(int *)(param_1 + 0x44) == 200) && (*(int *)(param_1 + 0x18) != 0)) {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_14 + 4))(local_14,0x1804), 4 < uVar3)) {
      (**(code **)*local_14)
                (local_14,5,0x1804,"(id=%p) IMDS client has fetched the token",
                 *(undefined4 *)(local_3c + 4));
    }
    aws_byte_cursor_from_buf(local_30,local_3c + 0x18);
    aws_byte_cursor_trim_pred(auStack_48,local_30,0x408389);
    aws_byte_buf_reset(local_3c + 0x28,1);
    iVar4 = aws_byte_buf_append_and_update(local_3c + 0x28,local_30);
    if (iVar4 == 0) {
      local_38 = 0;
      (**(code **)(*(int *)(*(int *)(local_3c + 4) + 0xc) + 0x28))(&local_38);
      uVar1 = (undefined4)local_38;
      uVar2 = local_38._4_4_;
      uVar5 = FUN_004084c0(0x545b,0,1,1000000000,0);
      local_20 = FUN_004073bc(uVar1,uVar2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      if (local_30[0] == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("cursor.len != 0",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_imds_client.c"
                         ,0x211);
      }
      FUN_00409da8(*(undefined4 *)(local_3c + 4),local_3c + 0x28,1,
                   (int)((ulonglong)local_20 >> 0x20),local_20);
    }
    else {
      FUN_00409da8(*(undefined4 *)(local_3c + 4),0,1,*(undefined4 *)(local_3c + 4),0);
    }
  }
  else if (*(char *)(param_1 + 0x43) == '\0') {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x1804), 4 < uVar3)) {
      (**(code **)*local_24)
                (local_24,5,0x1804,
                 "(id=%p) IMDS client failed to fetch token for requester %p, fall back to v1 for the same requester. Received response status code: %d"
                 ,*(undefined4 *)(local_3c + 4),local_3c,*(undefined4 *)(local_3c + 0x44));
    }
    FUN_00409da8(*(undefined4 *)(local_3c + 4),0,0,*(undefined4 *)(local_3c + 4),0);
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x1804), 4 < uVar3)) {
      (**(code **)*local_28)
                (local_28,5,0x1804,
                 "(id=%p) IMDS client failed to fetch token for requester %p, and fall back to v1 is disabled.Received response status code: %d"
                 ,*(undefined4 *)(local_3c + 4),local_3c,*(undefined4 *)(local_3c + 0x44));
    }
    FUN_00409da8(*(undefined4 *)(local_3c + 4),0,1,*(undefined4 *)(local_3c + 4),0);
  }
  return;
}
