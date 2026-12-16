// 功能：实现 OPENSSL_sk_pop：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OPENSSL_sk_pop
// 地址：0x14e768
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_sk_pop(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  iVar2 = *param_1 + -1;
  uVar1 = *(undefined4 *)(param_1[1] + iVar2 * 4);
  *param_1 = iVar2;
  return uVar1;
}
