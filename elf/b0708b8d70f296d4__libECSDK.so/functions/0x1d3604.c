// 功能：实现 EVP_PKEY_copy_parameters：复制、移动或整理数据；调用 EVP_PKEY_missing_parameters、ERR_put_error、EVP_PKEY_cmp_parameters，使用字符串 "p_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_copy_parameters
// 地址：0x1d3604
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_copy_parameters(EVP_PKEY *to,EVP_PKEY *from)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;

  if (to->type == from->type) {
    iVar2 = EVP_PKEY_missing_parameters(from);
    if (iVar2 != 0) {
      ERR_put_error(6,0x67,0x67,"p_lib.c",0x82);
      return 0;
    }
    iVar2 = EVP_PKEY_missing_parameters(to);
    if (iVar2 == 0) {
      iVar1 = EVP_PKEY_cmp_parameters(to,from);
      iVar2 = 1;
      if (iVar1 != 1) {
        ERR_put_error(6,0x67,0x99,"p_lib.c",0x89);
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
      if ((from->ameth != (EVP_PKEY_ASN1_METHOD *)0x0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(from->ameth + 0x44),
         UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001d3658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(to,from);
        return iVar2;
      }
    }
  }
  else {
    iVar2 = 0;
    ERR_put_error(6,0x67,0x65,"p_lib.c",0x7d);
  }
  return iVar2;
}
