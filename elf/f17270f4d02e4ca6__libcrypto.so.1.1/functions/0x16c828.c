// 功能：实现 X509V3_EXT_add_alias：设置、写入或发送数据；调用 X509V3_EXT_get_nid、ERR_put_error、CRYPTO_malloc、X509V3_EXT_add，使用字符串 "crypto/x509v3/v3_lib.c"，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_add_alias
// 地址：0x16c828
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_alias(int nid_to,int nid_from)

{
  X509V3_EXT_METHOD *pXVar1;
  X509V3_EXT_METHOD *ext;
  int iVar2;
  X509V3_EXT_D2I pXVar3;
  X509V3_EXT_I2V pXVar4;
  void *pvVar5;
  ASN1_ITEM_EXP *pAVar6;
  X509V3_EXT_I2D pXVar7;
  X509V3_EXT_V2I pXVar8;
  X509V3_EXT_NEW pXVar9;
  X509V3_EXT_I2S pXVar10;
  X509V3_EXT_I2R pXVar11;

  pXVar1 = X509V3_EXT_get_nid(nid_from);
  if (pXVar1 == (X509V3_EXT_METHOD *)0x0) {
    ERR_put_error(0x22,0x6a,0x66,"crypto/x509v3/v3_lib.c",0x5c);
    return 0;
  }
  ext = CRYPTO_malloc(0x38,"crypto/x509v3/v3_lib.c",0x5f);
  if (ext == (X509V3_EXT_METHOD *)0x0) {
    ERR_put_error(0x22,0x6a,0x41,"crypto/x509v3/v3_lib.c",0x60);
    return 0;
  }
  iVar2 = pXVar1->ext_flags;
  pAVar6 = pXVar1->it;
  pXVar9 = pXVar1->ext_new;
  ext->ext_nid = pXVar1->ext_nid;
  ext->ext_flags = iVar2;
  ext->it = pAVar6;
  ext->ext_new = pXVar9;
  pXVar3 = pXVar1->d2i;
  pXVar7 = pXVar1->i2d;
  pXVar10 = pXVar1->i2s;
  ext->ext_free = pXVar1->ext_free;
  ext->d2i = pXVar3;
  ext->i2d = pXVar7;
  ext->i2s = pXVar10;
  pXVar4 = pXVar1->i2v;
  pXVar8 = pXVar1->v2i;
  pXVar11 = pXVar1->i2r;
  ext->s2i = pXVar1->s2i;
  ext->i2v = pXVar4;
  ext->v2i = pXVar8;
  ext->i2r = pXVar11;
  pvVar5 = pXVar1->usr_data;
  ext->r2i = pXVar1->r2i;
  ext->usr_data = pvVar5;
  ext->ext_nid = nid_to;
  ext->ext_flags = ext->ext_flags | 1;
  iVar2 = X509V3_EXT_add(ext);
  return iVar2;
}
