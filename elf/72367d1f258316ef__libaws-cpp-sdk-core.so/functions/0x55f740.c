// 功能：判断字节是否为 ASCII 字母或数字，是返回1否则0。
// 名称：aws_isalnum
// 地址：0x55f740
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_isalnum(byte param_1)

{
  undefined1 uVar1;

  if ((((param_1 < 0x61) || (0x7a < param_1)) && ((param_1 < 0x41 || (0x5a < param_1)))) &&
     ((param_1 < 0x30 || (0x39 < param_1)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
