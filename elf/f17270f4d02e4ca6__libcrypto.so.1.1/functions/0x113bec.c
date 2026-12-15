// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、EVP_MD_size、HMAC、FUN_00113acc、OPENSSL_cleanse，使用字符串 "crypto/kdf/hkdf.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00113bec
// 地址：0x113bec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00113bec(int param_1,uchar *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  EVP_MD *md;
  uchar *puVar3;
  uint uVar4;
  uint local_6c;
  uint local_68 [17];

  piVar2 = *(int **)(param_1 + 0x14);
  md = (EVP_MD *)piVar2[1];
  if (md == (EVP_MD *)0x0) {
    ERR_put_error(0x34,0x66,0x69,"crypto/kdf/hkdf.c",0xb8);
  }
  else {
    puVar3 = (uchar *)piVar2[4];
    if (puVar3 == (uchar *)0x0) {
      ERR_put_error(0x34,0x66,0x68,"crypto/kdf/hkdf.c",0xbc);
    }
    else {
      iVar1 = *piVar2;
      if (iVar1 == 1) {
        if (param_2 == (uchar *)0x0) {
          uVar4 = EVP_MD_size(md);
          *param_3 = uVar4;
          return true;
        }
        puVar3 = HMAC(md,(void *)piVar2[2],piVar2[3],puVar3,piVar2[5],param_2,local_68);
        if (puVar3 != (uchar *)0x0) {
          *param_3 = local_68[0];
          return true;
        }
      }
      else {
        if (iVar1 == 2) {
          iVar1 = FUN_00113acc(md,puVar3,piVar2[5],piVar2 + 6,piVar2[0x106],param_2,*param_3);
          return iVar1 != 0;
        }
        if (iVar1 == 0) {
          iVar1 = piVar2[0x106];
          uVar4 = *param_3;
          puVar3 = HMAC(md,(void *)piVar2[2],piVar2[3],puVar3,piVar2[5],(uchar *)local_68,&local_6c)
          ;
          if (puVar3 == (uchar *)0x0) {
            return false;
          }
          iVar1 = FUN_00113acc(md,local_68,local_6c,piVar2 + 6,iVar1,param_2,uVar4);
          OPENSSL_cleanse(local_68,0x40);
          return iVar1 != 0;
        }
      }
    }
  }
  return false;
}
