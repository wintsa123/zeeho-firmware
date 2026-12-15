// 功能：实现 BN_CTX_secure_new：初始化、分配或创建对象并建立所需关联；调用 BN_CTX_new，根据条件分支处理，读写参数对象字段。
// 名称：BN_CTX_secure_new
// 地址：0x8be20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_CTX_secure_new(void)

{
  BN_CTX *pBVar1;

  pBVar1 = BN_CTX_new();
  if (pBVar1 != (BN_CTX *)0x0) {
    *(undefined4 *)(pBVar1 + 0x2c) = 8;
  }
  return;
}
