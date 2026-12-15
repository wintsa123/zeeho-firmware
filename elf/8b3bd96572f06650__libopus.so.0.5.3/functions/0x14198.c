// 功能：实现 opus_strerror：处理相关业务逻辑；使用字符串 "unknown error"，并访问全局量 PTR_s_success_0004ccd0，根据条件分支处理，读写参数对象字段。
// 名称：opus_strerror
// 地址：0x14198
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

char * opus_strerror(int param_1)

{
  if (param_1 + 7U < 8) {
    return (&PTR_s_success_0004ccd0)[-param_1];
  }
  return "unknown error";
}
