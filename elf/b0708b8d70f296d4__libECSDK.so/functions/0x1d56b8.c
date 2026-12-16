// 功能：实现 EVP_PKEY_CTX_ctrl_str：处理相关业务逻辑；调用 ERR_put_error、strcmp、EVP_get_digestbyname、EVP_PKEY_CTX_ctrl，使用字符串 "pmeth_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_CTX_ctrl_str
// 地址：0x1d56b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_CTX_ctrl_str(EVP_PKEY_CTX *ctx,char *type,char *value)

{
  int iVar1;
  EVP_MD *p2;
  code *UNRECOVERED_JUMPTABLE;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (*(int *)ctx == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)ctx + 0x68), UNRECOVERED_JUMPTABLE == (code *)0x0))
  {
    iVar1 = -2;
    ERR_put_error(6,0x96,0x93,"pmeth_lib.c",0x189);
  }
  else {
    iVar1 = strcmp(type,"digest");
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x001d56ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(ctx,type,value);
      return iVar1;
    }
    if ((value == (char *)0x0) || (p2 = EVP_get_digestbyname(value), p2 == (EVP_MD *)0x0)) {
      ERR_put_error(6,0x96,0x98,"pmeth_lib.c",399);
      iVar1 = 0;
    }
    else {
      iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0xf8,1,0,p2);
    }
  }
  return iVar1;
}
