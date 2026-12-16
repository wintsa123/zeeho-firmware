// 功能：实现 security_type_str：处理相关业务逻辑；使用字符串 "CCMP_256"，并访问全局量 PTR_s_BIP_CMAC_128_0011ac94，根据条件分支处理，返回处理结果。
// 名称：security_type_str
// 地址：0x14b90
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char * security_type_str(uint param_1)

{
  if ((param_1 - 0x20 & 0xff) < 4) {
    return (&PTR_s_BIP_CMAC_128_0011ac94)[param_1 & 0xffffffdf];
  }
  if (param_1 == 0x14) {
    return "CCMP_256";
  }
  if (param_1 == 0x17) {
    return "GCMP_256";
  }
  if (param_1 < 8) {
    return (&PTR_DAT_0011aca4)[param_1];
  }
  return (char *)0x0;
}
