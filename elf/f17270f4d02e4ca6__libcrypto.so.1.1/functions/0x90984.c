// 功能：实现 BN_set_negative：设置、写入或发送数据；调用 BN_is_zero，根据条件分支处理。
// 名称：BN_set_negative
// 地址：0x90984
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_set_negative(BIGNUM *b,int n)

{
  int iVar1;

  if (n == 0) {
    b->neg = 0;
    return;
  }
  iVar1 = BN_is_zero();
  b->neg = (uint)(iVar1 == 0);
  return;
}
