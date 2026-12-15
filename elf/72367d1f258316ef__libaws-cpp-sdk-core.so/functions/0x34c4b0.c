// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：URLEncode[abi:cxx11]
// 地址：0x34c4b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::URLEncode[abi:cxx11](double) */

StringUtils * Aws::Utils::StringUtils::URLEncode_abi_cxx11_(double param_1)

{
  StringUtils *in_r0;
  undefined4 local_38;
  undefined4 uStack_34;
  char acStack_28 [32];

  local_38 = SUB84(param_1,0);
  uStack_34 = (undefined4)((ulonglong)param_1 >> 0x20);
  snprintf(acStack_28,0x20,"%g",&DAT_005807f4,local_38,uStack_34);
  URLEncode_abi_cxx11_(in_r0,acStack_28);
  return in_r0;
}
