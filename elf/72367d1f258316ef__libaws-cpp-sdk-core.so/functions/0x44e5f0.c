// 功能：获取所有同名头的值并拼接：遍历头集合，用逗号加空格分隔各匹配值，返回新分配的 aws_string；无匹配时抛出错误 0x801
// 名称：aws_http_headers_get_all
// 地址：0x44e5f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_headers_get_all(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 *local_3c;
  undefined4 *local_34;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  uint local_18;
  uint local_14;
  char local_d;
  undefined4 local_c;

  local_44 = param_2;
  uStack_40 = param_3;
  local_3c = param_1;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x143);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_44);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&name)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x144);
  }
  local_c = 0;
  local_20 = DAT_006738c0;
  uStack_1c = DAT_006738c4;
  aws_byte_buf_init(auStack_30,*local_3c,0);
  local_d = '\0';
  local_34 = (undefined4 *)0x0;
  local_18 = aws_http_headers_count(local_3c);
  for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
    FUN_0044d8fc(local_3c + 1,&local_34,local_14);
    iVar2 = aws_http_header_name_eq(local_44,uStack_40,*local_34,local_34[1]);
    if (iVar2 != 0) {
      if (local_d == '\x01') {
        aws_byte_buf_append_dynamic(auStack_30,&local_20);
      }
      else {
        local_d = '\x01';
      }
      aws_byte_buf_append_dynamic(auStack_30,local_34 + 2);
    }
  }
  if (local_d == '\0') {
    FUN_0044cc3c(0x801);
  }
  else {
    local_c = aws_string_new_from_buf(*local_3c,auStack_30);
  }
  aws_byte_buf_clean_up(auStack_30);
  return local_c;
}
