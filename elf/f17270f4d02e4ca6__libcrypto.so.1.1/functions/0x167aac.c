// 功能：实现 PROFESSION_INFO_set0_professionItems：设置、写入或发送数据；调用 OPENSSL_sk_pop_free，读写参数对象字段。
// 名称：PROFESSION_INFO_set0_professionItems
// 地址：0x167aac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PROFESSION_INFO_set0_professionItems
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 4),ASN1_STRING_free + 1,0x738,&__DT_PLTGOT,param_4);
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
