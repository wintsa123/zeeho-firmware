// 功能：实现 OPENSSL_LH_node_stats_bio：处理相关业务逻辑；调用 BIO_printf，使用字符串 "node %6u -> %3u "，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_LH_node_stats_bio
// 地址：0x114d74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_LH_node_stats_bio(int *param_1,BIO *param_2)

{
  uint param3;
  int iVar1;
  uint param2;
  uint uVar2;

  if (param_1[3] == 0) {
    return;
  }
  param2 = 0;
  do {
    iVar1 = *(int *)(*param_1 + param2 * 4);
    if (iVar1 == 0) {
      param3 = 0;
    }
    else {
      param3 = 0;
      do {
        iVar1 = *(int *)(iVar1 + 4);
        param3 = param3 + 1;
      } while (iVar1 != 0);
    }
    uVar2 = param2 + 1;
    BIO_printf(param_2,"node %6u -> %3u\n",param2,param3);
    param2 = uVar2;
  } while (uVar2 < (uint)param_1[3]);
  return;
}
