// 功能：为 CONNECT 请求添加 Proxy-Authorization 基本认证头：拼接用户名、冒号和密码，Base64 编码后加上认证方案前缀并作为 HTTP 头加入消息，失败清理缓冲
// 名称：FUN_0044b31c
// 地址：0x44b31c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044b31c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  int local_54;
  undefined4 local_50 [2];
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  int local_10;
  undefined4 local_c;

  memset(&local_20,0,0x10);
  memset(&local_30,0,0x10);
  local_c = 0xffffffff;
  local_10 = *(int *)(*(int *)(param_3 + 4) + 0x10);
  iVar1 = aws_byte_buf_init(&local_20,param_1,
                            *(int *)(*(int *)(local_10 + 8) + 4) +
                            *(int *)(*(int *)(local_10 + 4) + 4) + 1);
  if (iVar1 == 0) {
    aws_byte_cursor_from_string(auStack_38,*(undefined4 *)(local_10 + 4));
    iVar1 = aws_byte_buf_append(&local_20,auStack_38);
    if (iVar1 == 0) {
      local_40 = DAT_00673808;
      uStack_3c = DAT_0067380c;
      iVar1 = aws_byte_buf_append(&local_20,&local_40);
      if (iVar1 == 0) {
        aws_byte_cursor_from_string(auStack_48,*(undefined4 *)(local_10 + 8));
        iVar1 = aws_byte_buf_append(&local_20,auStack_48);
        if (iVar1 == 0) {
          aws_byte_cursor_from_array(local_50,local_1c,local_20);
          local_54 = 0;
          iVar1 = aws_base64_compute_encoded_len(local_50[0],&local_54);
          if (iVar1 == 0) {
            local_54 = local_54 + *(int *)(DAT_00673814 + 4) + 1;
            iVar1 = aws_byte_buf_init(&local_30,param_1,local_54);
            if (iVar1 == 0) {
              aws_byte_cursor_from_string(auStack_5c,DAT_00673814);
              iVar1 = aws_byte_buf_append_dynamic(&local_30,auStack_5c);
              if ((iVar1 == 0) && (iVar1 = aws_base64_encode(local_50,&local_30), iVar1 == 0)) {
                uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                local_70 = 0;
                local_64 = 0;
                uStack_60 = uStack_6c;
                aws_byte_cursor_from_string(&local_70,DAT_00673810);
                aws_byte_cursor_from_array(&uStack_68,local_2c,local_30);
                iVar1 = aws_http_message_add_header
                                  (param_2,local_70,uStack_6c,uStack_68,local_64,uStack_60);
                if (iVar1 == 0) {
                  local_c = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  aws_byte_buf_clean_up(&local_30);
  aws_byte_buf_clean_up(&local_20);
  return local_c;
}
