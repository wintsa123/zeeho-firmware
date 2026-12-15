// 功能：构造并发送 AssumeRoleWithWebIdentity 请求：重置上下文，把 Action=AssumeRoleWithWebIdentity&Version=2011-06-15&RoleArn=、ARN、RoleSessionName、会话名、WebIdentityToken 及从文件读入并 URI 编码的令牌依次写入请求缓冲，再调用 0x41b2e0 发送；失败走完成回调。
// 名称：FUN_0041b5d0
// 地址：0x41b5d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041b5d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 *local_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  int local_18;
  char local_11;

  local_3c = param_1;
  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data->connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_sts_web_identity.c"
                     ,0x291);
  }
  local_18 = *(int *)(param_1[1] + 0x10);
  FUN_0041a6f0(param_1);
  local_11 = '\0';
  memset(auStack_28,0,0x10);
  aws_byte_cursor_from_c_str
            (&local_30,"Action=AssumeRoleWithWebIdentity&Version=2011-06-15&RoleArn=");
  iVar1 = aws_byte_buf_append_dynamic(local_3c + 0x10,&local_30);
  if (iVar1 == 0) {
    aws_byte_cursor_from_string(&local_48,*(undefined4 *)(local_18 + 8));
    local_30 = local_48;
    uStack_2c = uStack_44;
    iVar1 = aws_byte_buf_append_encoding_uri_param(local_3c + 0x10,&local_30);
    if (iVar1 == 0) {
      aws_byte_cursor_from_c_str(&local_48,"&RoleSessionName=");
      local_30 = local_48;
      uStack_2c = uStack_44;
      iVar1 = aws_byte_buf_append_dynamic(local_3c + 0x10,&local_30);
      if (iVar1 == 0) {
        aws_byte_cursor_from_string(&local_48,*(undefined4 *)(local_18 + 0xc));
        local_30 = local_48;
        uStack_2c = uStack_44;
        iVar1 = aws_byte_buf_append_encoding_uri_param(local_3c + 0x10,&local_30);
        if (iVar1 == 0) {
          aws_byte_cursor_from_c_str(&local_48,"&WebIdentityToken=");
          local_30 = local_48;
          uStack_2c = uStack_44;
          iVar1 = aws_byte_buf_append_dynamic(local_3c + 0x10,&local_30);
          if (iVar1 == 0) {
            uVar3 = *local_3c;
            uVar2 = FUN_0041a50c(*(undefined4 *)(local_18 + 0x10));
            iVar1 = aws_byte_buf_init_from_file(auStack_28,uVar3,uVar2);
            if (iVar1 == 0) {
              aws_byte_cursor_from_buf(&local_48,auStack_28);
              local_30 = local_48;
              uStack_2c = uStack_44;
              iVar1 = aws_byte_buf_append_encoding_uri_param(local_3c + 0x10,&local_30);
              if (iVar1 == 0) {
                aws_byte_cursor_from_buf(auStack_38,local_3c + 0x10);
                iVar1 = FUN_0041b2e0(local_3c,auStack_38);
                if (iVar1 != -1) {
                  local_11 = '\x01';
                }
              }
            }
          }
        }
      }
    }
  }
  aws_byte_buf_clean_up(auStack_28);
  if (local_11 != '\x01') {
    FUN_0041af44(local_3c);
  }
  return;
}
