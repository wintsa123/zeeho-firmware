// 功能：判断字符是否为目录分隔符：反斜杠或正斜杠返回1，其余返回0。
// 名称：aws_is_any_directory_separator
// 地址：0x5643ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_is_any_directory_separator(char param_1)

{
  undefined1 uVar1;

  if ((param_1 == '\\') || (param_1 == '/')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
