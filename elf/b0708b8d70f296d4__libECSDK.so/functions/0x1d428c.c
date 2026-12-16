// 功能：实现 EVP_CIPHER_asn1_to_param：处理相关业务逻辑；调用 EVP_CIPHER_CTX_flags、EVP_CIPHER_CTX_iv_length、OpenSSLDie、ASN1_TYPE_get_octetstring、memcpy，使用字符串 "evp_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_CIPHER_asn1_to_param
// 地址：0x1d428c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_asn1_to_param(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  _func_1235 *UNRECOVERED_JUMPTABLE;
  uint uVar4;

  UNRECOVERED_JUMPTABLE = c->cipher->get_asn1_parameters;
  if (UNRECOVERED_JUMPTABLE != (_func_1235 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001d4298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE)(c,type);
    return iVar2;
  }
  if ((int)(c->cipher->flags << 0x13) < 0) {
    uVar3 = EVP_CIPHER_CTX_flags(c);
    uVar4 = uVar3 & 0xf0007;
    if (uVar4 != 0x10001) {
      if (uVar4 < 0x10002) {
        if (uVar4 - 6 < 2) {
          return -1;
        }
      }
      else if (uVar4 == 0x10002) {
        return 1;
      }
      uVar4 = 0;
      if (type != (ASN1_TYPE *)0x0) {
        uVar4 = EVP_CIPHER_CTX_iv_length(c);
        if (0x10 < uVar4) {
          OpenSSLDie("evp_lib.c",0x83,"l <= sizeof(c->iv)");
        }
        uVar1 = ASN1_TYPE_get_octetstring(type,c->oiv,uVar4);
        if (uVar4 == uVar1) {
          if (0 < (int)uVar4) {
            memcpy(c->iv,c->oiv,uVar4);
          }
        }
        else {
          uVar4 = 0xffffffff;
        }
      }
      return uVar4;
    }
  }
  return -1;
}
