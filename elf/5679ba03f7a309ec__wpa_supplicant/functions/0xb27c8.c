// 功能：将调用转发给外部函数 X509_REQ_new。
// 名称：X509_REQ_new
// 地址：0xb27c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_REQ * X509_REQ_new(void)

{
  X509_REQ *pXVar1;

  pXVar1 = X509_REQ_new();
  return pXVar1;
}
