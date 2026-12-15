// 功能：实现 ADMISSIONS_set0_professionInfos：设置、写入或发送数据；调用 OPENSSL_sk_pop_free，读写参数对象字段。
// 名称：ADMISSIONS_set0_professionInfos
// 地址：0x167a60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ADMISSIONS_set0_professionInfos
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 8),PROFESSION_INFO_free + 1,0x34c,&__DT_PLTGOT,
                      param_4);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
