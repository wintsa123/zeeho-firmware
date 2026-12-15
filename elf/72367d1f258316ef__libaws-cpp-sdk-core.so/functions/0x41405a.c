// 功能：构造 GetCredentialsForIdentity 请求体 JSON：写入 IdentityId，按需写入可选角色 ARN 字段与 Logins 映射，再序列化追加到输出缓冲。
// 名称：s_create_get_credentials_for_identity_body_buffer
// 地址：0x41405a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_create_get_credentials_for_identity_body_buffer(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;

  local_14 = *param_2;
  local_18 = *(int *)(param_2[1] + 0x10);
  local_c = 0xffffffff;
  local_1c = aws_json_value_new_object(local_14);
  if (local_1c == 0) {
    return 0xffffffff;
  }
  aws_byte_cursor_from_string(&local_58,*(undefined4 *)(local_18 + 0x10));
  local_20 = aws_json_value_new_string(local_14,local_58,uStack_54);
  if (local_20 != 0) {
    aws_byte_cursor_from_string(&local_50,DAT_00672628);
    iVar1 = aws_json_value_add_to_object(local_1c,local_50,uStack_4c,local_20);
    if (iVar1 == 0) {
      if (*(int *)(local_18 + 0x28) != 0) {
        aws_byte_cursor_from_string(&local_48,*(undefined4 *)(local_18 + 0x28));
        local_24 = aws_json_value_new_string(local_14,local_48,uStack_44);
        if (local_24 == 0) goto LAB_00414212;
        aws_byte_cursor_from_string(&local_40,DAT_0067262c);
        iVar1 = aws_json_value_add_to_object(local_1c,local_40,uStack_3c,local_24);
        if (iVar1 != 0) {
          aws_json_value_destroy(local_24);
          goto LAB_00414212;
        }
      }
      local_28 = FUN_004135a8(local_18 + 0x14);
      if (local_28 != 0) {
        local_2c = aws_json_value_new_object(local_14);
        if (local_2c == 0) goto LAB_00414212;
        aws_byte_cursor_from_string(&local_38,DAT_00672630);
        iVar1 = aws_json_value_add_to_object(local_1c,local_38,uStack_34,local_2c);
        if (iVar1 != 0) {
          aws_json_value_destroy(local_2c);
          goto LAB_00414212;
        }
        for (local_10 = 0; local_10 < local_28; local_10 = local_10 + 1) {
          iVar1 = FUN_00413670(local_18 + 0x14,&local_78,local_10);
          if ((iVar1 != 0) ||
             (local_30 = aws_json_value_new_string(local_14,local_70,uStack_6c), local_30 == 0))
          goto LAB_00414212;
          iVar1 = aws_json_value_add_to_object(local_2c,local_78,uStack_74,local_30);
          if (iVar1 != 0) {
            aws_json_value_destroy(local_30);
            goto LAB_00414212;
          }
        }
      }
      iVar1 = aws_byte_buf_append_json_string(local_1c,param_1);
      if (iVar1 == 0) {
        local_c = 0;
      }
    }
    else {
      aws_json_value_destroy(local_20);
    }
  }
LAB_00414212:
  aws_json_value_destroy(local_1c);
  return local_c;
}
