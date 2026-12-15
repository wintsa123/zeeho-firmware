// 功能：比较 aws_string 与 aws_byte_cursor：校验字符串与游标有效性，两者同为空返回真、仅一个为空返回假，否则用 aws_array_eq 比较字符串数据区与游标 ptr/len。
// 名称：aws_string_eq_byte_cursor
// 地址：0x56e404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_string_eq_byte_cursor(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (cVar1 = FUN_0056ddd0(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!str || aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x141);
  }
  if ((param_2 != (undefined4 *)0x0) && (cVar1 = aws_byte_cursor_is_valid(param_2), cVar1 != '\x01')
     ) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!cur || aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x142);
  }
  if ((param_1 == 0) && (param_2 == (undefined4 *)0x0)) {
    uVar2 = 1;
  }
  else if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = aws_array_eq(param_1 + 8,*(undefined4 *)(param_1 + 4),param_2[1],*param_2);
  }
  return uVar2;
}
