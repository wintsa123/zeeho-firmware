// 功能：构造 Cognito GetCredentialsForIdentity HTTP 请求：创建 POST 消息、设置路径与头、生成 JSON body 与 Content-Length、创建输入流并保存到请求上下文。
// 名称：FUN_00414230
// 地址：0x414230
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00414230(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_7c [8];
  undefined4 local_74;
  char *pcStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  char acStack_60 [24];
  undefined4 local_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  int local_18;
  int local_14;

  local_18 = *(int *)(param_1[1] + 0x10);
  memset(&local_34,0,0x10);
  local_14 = 0;
  local_1c = aws_http_message_new_request(*param_1);
  if (local_1c != 0) {
    iVar1 = aws_http_message_set_request_method(local_1c,4,&DAT_005b0910);
    if (iVar1 == 0) {
      aws_byte_cursor_from_string(&local_24,DAT_00672648);
      iVar1 = aws_http_message_set_request_path(local_1c,local_24,uStack_20);
      if (iVar1 == 0) {
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_3c = 0;
        local_48 = 4;
        puStack_44 = &DAT_0059d01c;
        aws_byte_cursor_from_string(&uStack_40,*(undefined4 *)(local_18 + 0xc));
        iVar1 = aws_http_message_add_header
                          (local_1c,local_48,puStack_44,uStack_40,local_3c,uStack_38);
        if ((((iVar1 == 0) &&
             (iVar1 = aws_http_message_add_header
                                (local_1c,DAT_00672634,DAT_00672638,DAT_0067263c,DAT_00672640,
                                 DAT_00672644), iVar1 == 0)) &&
            (iVar1 = aws_http_message_add_header
                               (local_1c,DAT_0067264c,DAT_00672650,DAT_00672654,DAT_00672658,
                                DAT_0067265c), iVar1 == 0)) &&
           ((iVar1 = aws_byte_buf_init(&local_34,*param_1,0x400), iVar1 == 0 &&
            (iVar1 = s_create_get_credentials_for_identity_body_buffer(&local_34,param_1),
            iVar1 == 0)))) {
          memset(acStack_60,0,0x15);
          snprintf(acStack_60,0x15,"%llu",&DAT_0059d024,local_34,0);
          uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_68 = 0;
          local_74 = 0xe;
          pcStack_70 = "Content-Length";
          aws_byte_cursor_from_c_str(&uStack_6c,acStack_60);
          iVar1 = aws_http_message_add_header
                            (local_1c,local_74,pcStack_70,uStack_6c,local_68,uStack_64);
          if (iVar1 == 0) {
            aws_byte_cursor_from_buf(auStack_7c,&local_34);
            local_14 = aws_input_stream_new_from_cursor(*param_1,auStack_7c);
            if (local_14 != 0) {
              aws_http_message_set_body_stream(local_1c,local_14);
              param_1[5] = local_1c;
              param_1[6] = local_34;
              param_1[7] = uStack_30;
              param_1[8] = uStack_2c;
              param_1[9] = uStack_28;
              param_1[10] = local_14;
              return 0;
            }
          }
        }
      }
    }
    aws_byte_buf_clean_up(&local_34);
    aws_input_stream_release(local_14);
    aws_http_message_release(local_1c);
  }
  return 0xffffffff;
}
