// 功能：实现 nl_geterror：处理相关业务逻辑；使用字符串 "Unspecific failure"，并访问全局量 PTR_s_Success_000342c0，根据条件分支处理，返回处理结果。
// 名称：nl_geterror
// 地址：0x1a600
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * nl_geterror(int param_1)

{
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_1 < 0x23) {
    return (&PTR_s_Success_000342c0)[param_1];
  }
  return "Unspecific failure";
}
