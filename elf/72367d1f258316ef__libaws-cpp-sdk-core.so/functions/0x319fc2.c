// 功能：返回编译 SDK 时使用的编译器版本字符串 GCC#9.2.1
// 名称：GetCompilerVersionString
// 地址：0x319fc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Version::GetCompilerVersionString() */

char * Aws::Version::GetCompilerVersionString(void)

{
  return "GCC#9.2.1";
}
