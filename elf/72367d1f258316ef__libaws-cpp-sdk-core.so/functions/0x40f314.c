// 功能：构建 SigV4/SigV4A 规范化请求：解析 URI 属性、规范化查询串与请求头、追加 HTTP 方法行并计算最终规范串哈希。
// 名称：FUN_0040f314
// 地址：0x40f314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040f314(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [100];
  undefined4 local_14;

  if (param_1[0x38] != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->canonical_request.len == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x78f);
  }
  if (param_1[0x48] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->payload_hash.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x790);
  }
  local_14 = 0xffffffff;
  memset(auStack_78,0,100);
  iVar1 = aws_signable_get_property(param_1[1],g_aws_http_uri_property_name,auStack_80);
  if (iVar1 == 0) {
    iVar1 = aws_uri_init_parse(auStack_78,*param_1,auStack_80);
    if ((((iVar1 == 0) && (iVar1 = FUN_0040e8ea(param_1), iVar1 == 0)) &&
        (iVar1 = FUN_0040d420(param_1), iVar1 == 0)) &&
       ((iVar1 = FUN_0040d6c4(auStack_78,param_1), iVar1 == 0 &&
        (iVar1 = FUN_0040def8(auStack_78,param_1), iVar1 == 0)))) {
      aws_byte_cursor_from_buf(auStack_88,param_1 + 0x44);
      iVar1 = aws_byte_buf_append_dynamic(param_1 + 0x38,auStack_88);
      if ((iVar1 == 0) &&
         ((iVar1 = FUN_0040eb28(param_1), iVar1 == 0 && (iVar1 = FUN_0040ed40(param_1), iVar1 == 0))
         )) {
        local_14 = 0;
      }
    }
    aws_uri_clean_up(auStack_78);
  }
  else {
    local_14 = 0xffffffff;
  }
  return local_14;
}
