// 功能：实现 PKCS5_pbe_set0_algor：设置、写入或发送数据；调用 PBEPARAM_new、ERR_put_error、ASN1_INTEGER_set、ASN1_STRING_set、ASN1_STRING_data，使用字符串 "p5_pbe.c"，并访问全局量 LAB_001e1852，根据条件分支处理。
// 名称：PKCS5_pbe_set0_algor
// 地址：0x1e17f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS5_pbe_set0_algor(X509_ALGOR *algor,int alg,int iter,uchar *salt,int saltlen)

{
  PBEPARAM *a;
  int iVar1;
  uchar *buf;
  ASN1_STRING *pAVar2;
  ASN1_OBJECT *aobj;
  ASN1_OCTET_STRING *local_2c [2];

  local_2c[0] = (ASN1_STRING *)0x0;
  a = PBEPARAM_new();
  if (a == (PBEPARAM *)0x0) {
    ERR_put_error(0xd,0xd7,0x41,"p5_pbe.c",0x56);
    goto LAB_001e1852;
  }
  if (iter < 1) {
    iter = 0x800;
  }
  iVar1 = ASN1_INTEGER_set(a->iter,iter);
  if (iVar1 == 0) {
    iVar1 = 0x5c;
LAB_001e1840:
    ERR_put_error(0xd,0xd7,0x41,"p5_pbe.c",iVar1);
  }
  else {
    if (saltlen == 0) {
      saltlen = 8;
    }
    iVar1 = ASN1_STRING_set(a->salt,(void *)0x0,saltlen);
    if (iVar1 == 0) {
      iVar1 = 0x62;
      goto LAB_001e1840;
    }
    buf = ASN1_STRING_data(a->salt);
    if (salt != (uchar *)0x0) {
      memcpy(buf,salt,saltlen);
LAB_001e1876:
      pAVar2 = ASN1_item_pack(a,(ASN1_ITEM *)PBEPARAM_it,local_2c);
      if (pAVar2 != (ASN1_STRING *)0x0) {
        PBEPARAM_free(a);
        aobj = OBJ_nid2obj(alg);
        iVar1 = X509_ALGOR_set0(algor,aobj,0x10,local_2c[0]);
        if (iVar1 != 0) {
          return 1;
        }
        goto LAB_001e1852;
      }
      iVar1 = 0x6c;
      goto LAB_001e1840;
    }
    iVar1 = RAND_bytes(buf,saltlen);
    if (0 < iVar1) goto LAB_001e1876;
  }
  PBEPARAM_free(a);
LAB_001e1852:
  if (local_2c[0] != (ASN1_STRING *)0x0) {
    ASN1_STRING_free(local_2c[0]);
  }
  return 0;
}
