// 功能：实现 SSL_CTX_set_tlsext_max_fragment_length：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "ssl/t1_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_CTX_set_tlsext_max_fragment_length
// 地址：0x5228c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_set_tlsext_max_fragment_length(int param_1,uint param_2)

{
  if (param_2 < 5) {
    *(char *)(param_1 + 0x158) = (char)param_2;
    return 1;
  }
  ERR_put_error(0x14,0x227,0xe8,"ssl/t1_lib.c",0xa93);
  return 0;
}
