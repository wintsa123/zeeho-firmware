// 功能：实现 OPENSSL_sk_shift：处理相关业务逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OPENSSL_sk_shift
// 地址：0x14e734
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_sk_shift(int *param_1)

{
  undefined4 *__dest;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;

  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar2 = *param_1;
    uVar3 = 0;
    if (iVar2 != 0) {
      __dest = (undefined4 *)param_1[1];
      bVar4 = iVar2 != 1;
      iVar1 = iVar2 + -1;
      if (!bVar4) {
        iVar2 = 0;
      }
      uVar3 = *__dest;
      if (bVar4) {
        memmove(__dest,__dest + 1,iVar1 * 4);
        iVar2 = *param_1 + -1;
      }
      *param_1 = iVar2;
    }
  }
  return uVar3;
}
