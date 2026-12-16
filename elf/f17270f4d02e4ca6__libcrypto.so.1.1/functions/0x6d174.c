// 功能：实现 ASN1_str2mask：处理相关业务逻辑；调用 CONF_parse_list，操作全局量 LAB_0006ccf8_1，读写参数对象字段。
// 名称：ASN1_str2mask
// 地址：0x6d174
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_str2mask(char *param_1,undefined4 *param_2)

{
  *param_2 = 0;
  CONF_parse_list(param_1,0x7c,1,(list_cb *)&LAB_0006ccf8_1,param_2);
  return;
}
