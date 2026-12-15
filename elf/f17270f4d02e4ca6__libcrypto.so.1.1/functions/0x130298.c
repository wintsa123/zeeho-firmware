// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ASN1_STRING_get0_data、ASN1_STRING_length、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00130298
// 地址：0x130298
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00130298(int param_1,void *param_2,uint *param_3)

{
  void *__src;
  size_t __n;
  ASN1_STRING *x;

  if (param_2 != (void *)0x0) {
    x = *(ASN1_STRING **)(param_1 + 0x18);
    if ((x == (ASN1_STRING *)0x0) || (*param_3 < 0x20)) {
      return 0;
    }
    __src = (void *)ASN1_STRING_get0_data(x);
    __n = ASN1_STRING_length(x);
    memcpy(param_2,__src,__n);
  }
  *param_3 = 0x20;
  return 1;
}
