// 功能：裁剪 HTTP 空白字符：用 HTTP 空白分类表调用通用裁剪函数，返回新的字节游标
// 名称：aws_strutil_trim_http_whitespace
// 地址：0x450b86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_strutil_trim_http_whitespace(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00450ae8(param_1,param_2,param_3,&DAT_005b218c);
  return param_1;
}
