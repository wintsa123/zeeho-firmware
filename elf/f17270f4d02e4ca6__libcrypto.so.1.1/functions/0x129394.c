// 功能：实现 b2i_PrivateKey：处理相关业务逻辑；调用 ERR_put_error、FUN_00128878、FUN_001286e8，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB_001293ac，根据条件分支处理。
// 名称：b2i_PrivateKey
// 地址：0x129394
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * b2i_PrivateKey(uchar **in,long length)

{
  uint uVar1;
  EVP_PKEY *pEVar2;
  int iVar3;
  uchar *puVar4;
  uchar *local_14 [2];

  local_14[0] = *in;
  if ((uint)length < 0x10) goto LAB_001293ac;
  if (*local_14[0] == '\x06') {
    iVar3 = 0x60;
LAB_001293fe:
    ERR_put_error(9,0x86,0x77,"crypto/pem/pvkfmt.c",iVar3);
  }
  else {
    if (*local_14[0] != '\a') goto LAB_001293ac;
    if (local_14[0][1] != '\x02') {
      ERR_put_error(9,0x86,0x75,"crypto/pem/pvkfmt.c",0x6f);
      goto LAB_001293ac;
    }
    uVar1 = *(uint *)(local_14[0] + 8);
    iVar3 = *(int *)(local_14[0] + 0xc);
    puVar4 = local_14[0] + 0x10;
    if (uVar1 == 0x32415352) {
      if ((iVar3 + 0xfU >> 4) * 5 + ((iVar3 + 7U >> 3) + 2) * 2 <= length - 0x10U) {
        local_14[0] = puVar4;
        pEVar2 = (EVP_PKEY *)FUN_00128878(local_14,iVar3,0);
        return pEVar2;
      }
LAB_00129470:
      local_14[0] = puVar4;
      ERR_put_error(9,0x84,0x7b,"crypto/pem/pvkfmt.c",0xc2);
      return (EVP_PKEY *)0x0;
    }
    if (uVar1 < 0x32415353) {
      if ((uVar1 == 0x31415352) || (uVar1 == 0x31535344)) {
        iVar3 = 0x7e;
        goto LAB_001293fe;
      }
    }
    else if (uVar1 == 0x32535344) {
      if (((iVar3 + 7U >> 3) + 0x20) * 2 <= length - 0x10U) {
        local_14[0] = puVar4;
        pEVar2 = (EVP_PKEY *)FUN_001286e8(local_14,iVar3,0);
        return pEVar2;
      }
      goto LAB_00129470;
    }
    ERR_put_error(9,0x86,0x74,"crypto/pem/pvkfmt.c",0x8e);
  }
LAB_001293ac:
  ERR_put_error(9,0x84,0x7a,"crypto/pem/pvkfmt.c",0xbd);
  return (EVP_PKEY *)0x0;
}
