// 功能：返回表达式 (long)param_1->callback 的值。
// 名称：BIO_get_callback
// 地址：0x7ce78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long BIO_get_callback(bio_st *param_1,int param_2,char *param_3,int param_4,long param_5,
                     long param_6)

{
  return (long)param_1->callback;
}
