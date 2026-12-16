// 功能：从 JSON 字符串解析并新建端点规则集对象；入参 param_1、param_2、param_3，主要调用 aws_byte_cursor_is_valid、aws_mem_calloc、FUN_005518f8、aws_ref_count_init，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_ruleset_new_from_string
// 地址：0x551ce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_endpoints_ruleset_new_from_string(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  int *local_c;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x3a1);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_1c);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&ruleset_json)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x3a2);
  }
  local_c = (int *)aws_mem_calloc(local_14,1,0x3c);
  *local_c = local_14;
  iVar2 = FUN_005518f8(local_14,local_c,local_1c,uStack_18);
  if (iVar2 == 0) {
    aws_ref_count_init(local_c + 1,local_c,0x551c99);
  }
  else {
    FUN_00551c98(local_c);
    local_c = (int *)0x0;
  }
  return local_c;
}
