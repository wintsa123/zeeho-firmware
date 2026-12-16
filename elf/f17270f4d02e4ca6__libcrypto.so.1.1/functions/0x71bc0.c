// 功能：实现 NETSCAPE_SPKI_print：输出日志或调试信息；调用 BIO_printf、X509_PUBKEY_get0_param、OBJ_obj2nid、OBJ_nid2ln、X509_PUBKEY_get，使用字符串 "Netscape SPKI: "，并访问全局量 DAT_00174d80，根据条件分支处理。
// 名称：NETSCAPE_SPKI_print
// 地址：0x71bc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int NETSCAPE_SPKI_print(BIO *out,NETSCAPE_SPKI *spki)

{
  int iVar1;
  EVP_PKEY *pkey;
  char *pcVar2;
  ASN1_IA5STRING *pAVar3;
  X509_PUBKEY *pXVar4;
  X509_PUBKEY *pXVar5;
  byte *pbVar6;
  X509_PUBKEY *pXVar7;
  ASN1_OBJECT *local_24;

  BIO_printf(out,"Netscape SPKI:\n");
  X509_PUBKEY_get0_param(&local_24,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,spki->spkac->pubkey);
  iVar1 = OBJ_obj2nid(local_24);
  if (iVar1 == 0) {
    pcVar2 = "UNKNOWN";
  }
  else {
    pcVar2 = OBJ_nid2ln(iVar1);
  }
  BIO_printf(out,"  Public Key Algorithm: %s\n",pcVar2);
  pkey = X509_PUBKEY_get(spki->spkac->pubkey);
  if (pkey == (EVP_PKEY *)0x0) {
    BIO_printf(out,"  Unable to load public key\n");
  }
  else {
    EVP_PKEY_print_public(out,pkey,4,(ASN1_PCTX *)0x0);
    EVP_PKEY_free(pkey);
  }
  pAVar3 = spki->spkac->challenge;
  if (pAVar3->length != 0) {
    BIO_printf(out,"  Challenge String: %s\n",(char *)pAVar3->data);
  }
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)spki->sig_algor);
  if (iVar1 == 0) {
    pcVar2 = "UNKNOWN";
  }
  else {
    pcVar2 = OBJ_nid2ln(iVar1);
  }
  BIO_printf(out,"  Signature Algorithm: %s",pcVar2);
  pXVar7 = (spki[1].spkac)->pubkey;
  if (0 < (int)pXVar7) {
    pbVar6 = (byte *)((int)&spki[1].spkac[1].pubkey[-1].pkey + 3);
    pXVar4 = (X509_PUBKEY *)0x0;
    while( true ) {
      pXVar5 = (X509_PUBKEY *)((int)&pXVar4->algor + 1);
      if (((uint)((int)pXVar4 * 0x38e38e39) >> 1 | (int)pXVar4 * -0x80000000) < 0xe38e38f) {
        BIO_write(out,&DAT_00174d80,7);
      }
      pbVar6 = pbVar6 + 1;
      if (pXVar5 == pXVar7) break;
      BIO_printf(out,"%02x%s",(uint)*pbVar6,":");
      pXVar4 = pXVar5;
    }
    BIO_printf(out,"%02x%s",(uint)*pbVar6,"");
  }
  BIO_write(out,"\n",1);
  return 1;
}
