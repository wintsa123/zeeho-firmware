// 功能：构造并发送 ECS 凭证请求：创建 HTTP 请求、添加 host/token/Content-Type 等头、设置 URI 路径与 GET 方法，创建并激活 HTTP stream，失败时清理。
// 名称：FUN_004164b2
// 地址：0x4164b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004164b2(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  int local_10;
  int local_c;

  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("ecs_user_data->connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_ecs.c"
                     ,0x12f);
  }
  local_c = 0;
  local_10 = aws_http_message_new_request(*param_1);
  if (local_10 == 0) {
    return 0xffffffff;
  }
  local_14 = *(int *)(param_1[1] + 0x10);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30 = 0;
  local_24 = 0;
  uStack_20 = uStack_2c;
  aws_byte_cursor_from_string(&local_30,DAT_006726a8);
  aws_byte_cursor_from_string(&uStack_28,*(undefined4 *)(local_14 + 8));
  iVar1 = aws_http_message_add_header(local_10,local_30,uStack_2c,uStack_28,local_24,uStack_20);
  if (iVar1 == 0) {
    if (*(int *)(local_14 + 0x10) != 0) {
      uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_b4 = 0;
      local_a8 = 0;
      uStack_a4 = uStack_b0;
      aws_byte_cursor_from_string(&local_b4,DAT_0067269c);
      aws_byte_cursor_from_string(&uStack_ac,*(undefined4 *)(local_14 + 0x10));
      iVar1 = aws_http_message_add_header(local_10,local_b4,uStack_b0,uStack_ac,local_a8,uStack_a4);
      if (iVar1 != 0) goto LAB_004167a8;
    }
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_44 = 0;
    local_38 = 0;
    uStack_34 = uStack_40;
    aws_byte_cursor_from_string(&local_44,DAT_0067268c);
    aws_byte_cursor_from_string(&uStack_3c,DAT_00672690);
    iVar1 = aws_http_message_add_header(local_10,local_44,uStack_40,uStack_3c,local_38,uStack_34);
    if (iVar1 == 0) {
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_58 = 0;
      local_4c = 0;
      uStack_48 = uStack_54;
      aws_byte_cursor_from_string(&local_58,DAT_006726a0);
      aws_byte_cursor_from_string(&uStack_50,DAT_006726a4);
      iVar1 = aws_http_message_add_header(local_10,local_58,uStack_54,uStack_50,local_4c,uStack_48);
      if (iVar1 == 0) {
        uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_6c = 0;
        local_60 = 0;
        uStack_5c = uStack_68;
        aws_byte_cursor_from_string(&local_6c,DAT_00672694);
        aws_byte_cursor_from_string(&uStack_64,DAT_00672698);
        iVar1 = aws_http_message_add_header
                          (local_10,local_6c,uStack_68,uStack_64,local_60,uStack_5c);
        if ((iVar1 == 0) &&
           (iVar1 = aws_http_message_set_request_path(local_10,*param_2,param_2[1]), iVar1 == 0)) {
          aws_byte_cursor_from_c_str(&local_1c,&DAT_0059dce0);
          iVar1 = aws_http_message_set_request_method(local_10,local_1c,uStack_18);
          if (iVar1 == 0) {
            param_1[5] = local_10;
            uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            local_90 = 0;
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            local_a0 = 0x30;
            iStack_9c = local_10;
            local_94 = 0x41636d;
            uStack_8c = 0x416239;
            uStack_84 = 0x416449;
            local_98 = param_1;
            uStack_74 = uStack_7c;
            local_c = (**(code **)(*(int *)(local_14 + 4) + 0x10))(param_1[4],&local_a0);
            if ((local_c != 0) &&
               (iVar1 = (**(code **)(*(int *)(local_14 + 4) + 0x14))(local_c), iVar1 == 0)) {
              return 0;
            }
          }
        }
      }
    }
  }
LAB_004167a8:
  (**(code **)(*(int *)(local_14 + 4) + 0x20))(local_c);
  aws_http_message_destroy(local_10);
  param_1[5] = 0;
  return 0xffffffff;
}
