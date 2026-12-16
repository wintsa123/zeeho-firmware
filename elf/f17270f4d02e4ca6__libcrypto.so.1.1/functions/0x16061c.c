// 功能：实现 X509_VERIFY_PARAM_move_peername：检查条件或比较数据并返回判断结果；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：X509_VERIFY_PARAM_move_peername
// 地址：0x16061c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_move_peername(int param_1,int param_2)

{
  void *pvVar1;

  if (param_2 == 0) {
    if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
      CRYPTO_free(*(void **)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return;
    }
  }
  else {
    pvVar1 = *(void **)(param_2 + 0x2c);
    if (pvVar1 != *(void **)(param_1 + 0x2c)) {
      CRYPTO_free(*(void **)(param_1 + 0x2c));
      *(void **)(param_1 + 0x2c) = pvVar1;
    }
    *(undefined4 *)(param_2 + 0x2c) = 0;
  }
  return;
}
