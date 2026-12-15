// 功能：解析 X.509/IoT Core 凭据响应 JSON：给响应缓冲补 NUL 后解析，取 credentials 对象内 accessKeyId/secretAccessKey/sessionToken/expiration 构造凭据，解析失败记录日志返回错误。
// 名称：FUN_0041c946
// 地址：0x41c946
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0041c946(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *local_54;
  char *pcStack_50;
  char *local_4c;
  char *local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 local_3c;
  undefined3 uStack_3b;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  iVar2 = aws_byte_buf_append_null_terminator(param_2);
  if (iVar2 == 0) {
    aws_byte_cursor_from_buf(&local_38,param_2);
    local_18 = aws_json_value_new_from_string(param_1,local_38,uStack_34);
    if (local_18 == 0) {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x1802), 1 < uVar3)) {
        (**(code **)*local_28)
                  (local_28,2,0x1802,"Failed to parse IoT Core response as Json document.");
      }
    }
    else {
      aws_byte_cursor_from_c_str(&local_30,"credentials");
      local_1c = aws_json_value_get_from_object(local_18,local_30,uStack_2c);
      cVar1 = aws_json_value_is_object(local_1c);
      if (cVar1 == '\x01') {
        uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_54 = "accessKeyId";
        pcStack_50 = "secretAccessKey";
        local_4c = "sessionToken";
        local_48 = "expiration";
        _local_3c = CONCAT31((int3)((uint)*(undefined4 *)
                                           ((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 8),1);
        local_14 = aws_parse_credentials_from_aws_json_object(param_1,local_1c,&local_54);
        if (((local_14 == 0) && (local_20 = (int *)aws_logger_get(), local_20 != (int *)0x0)) &&
           (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x1802), 1 < uVar3)) {
          (**(code **)*local_20)
                    (local_20,2,0x1802,"X509 credentials provider failed to parse credentials");
        }
      }
      else {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x1802), 1 < uVar3)) {
          (**(code **)*local_24)
                    (local_24,2,0x1802,"Failed to parse credentials from IoT Core response.");
        }
      }
    }
  }
  if (local_18 != 0) {
    aws_json_value_destroy(local_18);
  }
  return local_14;
}
