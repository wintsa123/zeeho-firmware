// 功能：s2nCRL 释放；入参 param_1，主要调用 X509_CRL_free、FUN_004f7fdc，返回状态码（0 成功、-1 失败等）。
// 名称：s2n_crl_free
// 地址：0x534d76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_crl_free(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else if (*param_1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)*param_1 != 0) {
      X509_CRL_free(*(X509_CRL **)*param_1);
      *(undefined4 *)*param_1 = 0;
    }
    iVar1 = FUN_004f7fdc(param_1,4);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      *param_1 = 0;
      uVar2 = 0;
    }
  }
  return uVar2;
}
