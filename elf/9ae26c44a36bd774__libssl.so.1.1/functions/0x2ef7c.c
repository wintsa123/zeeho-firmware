// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_STORE_free、X509_STORE_up_ref，操作全局量 LAB_0002efb6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ef7c
// 地址：0x2ef7c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ef7c(int param_1,int param_2,int param_3,int param_4)

{
  if (param_3 == 0) {
    X509_STORE_free(*(X509_STORE **)(param_1 + 0xf4));
    *(int *)(param_1 + 0xf4) = param_2;
    if (param_4 != 0 && param_2 != 0) goto LAB_0002efb6;
  }
  else {
    X509_STORE_free(*(X509_STORE **)(param_1 + 0xf0));
    *(int *)(param_1 + 0xf0) = param_2;
    if (param_4 != 0 && param_2 != 0) {
LAB_0002efb6:
      X509_STORE_up_ref(param_2);
      return 1;
    }
  }
  return 1;
}
