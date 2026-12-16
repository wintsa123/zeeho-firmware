// 功能：实现 RAND_priv_bytes：处理相关业务逻辑；调用 RAND_get_rand_method、RAND_OpenSSL、RAND_bytes、RAND_DRBG_get0_private、RAND_DRBG_bytes，根据条件分支处理。
// 名称：RAND_priv_bytes
// 地址：0x133850
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RAND_priv_bytes(uchar *param_1,int param_2)

{
  RAND_METHOD *pRVar1;
  RAND_METHOD *pRVar2;
  int iVar3;

  pRVar1 = RAND_get_rand_method();
  pRVar2 = (RAND_METHOD *)RAND_OpenSSL();
  if (pRVar1 != pRVar2) {
    RAND_bytes(param_1,param_2);
    return;
  }
  iVar3 = RAND_DRBG_get0_private();
  if (iVar3 == 0) {
    return;
  }
  RAND_DRBG_bytes(iVar3,param_1,param_2);
  return;
}
