// 功能：把当前 DER TLV 内容转换为字节游标并校验非 NULL 标签；入参 param_1、param_2，返回无返回值。
// 名称：FUN_005495d0
// 地址：0x5495d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_005495d0(char *param_1,undefined4 *param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  char *local_14;

  local_18 = param_2;
  local_14 = param_1;
  if (*param_1 == '\x05') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("tlv->tag != AWS_DER_NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/der.c"
                     ,0x1e3);
  }
  aws_byte_cursor_from_array(&local_20,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
  *param_2 = local_20;
  param_2[1] = uStack_1c;
  return;
}
