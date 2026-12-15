// 功能：实现 EVP_PKEY_CTX_ctrl：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "crypto/evp/pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_CTX_ctrl
// 地址：0x110dc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_CTX_ctrl(EVP_PKEY_CTX *ctx,int keytype,int optype,int cmd,int p1,void *p2)

{
  int iVar1;
  int *piVar2;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (piVar2 = *(int **)ctx, piVar2 == (int *)0x0)) ||
     ((code *)piVar2[0x19] == (code *)0x0)) {
    iVar1 = -2;
    ERR_put_error(6,0x89,0x93,"crypto/evp/pmeth_lib.c",0x174);
  }
  else if ((keytype == -1) || (*piVar2 == keytype)) {
    if (piVar2[0x20] == 0) {
      if (*(uint *)(ctx + 0x10) == 0) {
        ERR_put_error(6,0x89,0x95,"crypto/evp/pmeth_lib.c",0x17f);
        return -1;
      }
      if ((optype != -1) && ((*(uint *)(ctx + 0x10) & optype) == 0)) {
        ERR_put_error(6,0x89,0x94,"crypto/evp/pmeth_lib.c",0x184);
        return -1;
      }
    }
    iVar1 = (*(code *)piVar2[0x19])(ctx,cmd,p1,p2);
    if (iVar1 == -2) {
      ERR_put_error(6,0x89,0x93,"crypto/evp/pmeth_lib.c",0x18c);
      return -2;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
