// 功能：实现 X509V3_EXT_add_alias：设置、写入或发送数据；调用 X509V3_EXT_get_nid、ERR_put_error、CRYPTO_malloc、X509V3_EXT_add，使用字符串 "v3_lib.c"，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_add_alias
// 地址：0x1e95ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_alias(int nid_to,int nid_from)

{
  int iVar1;
  X509V3_EXT_METHOD *pXVar2;
  X509V3_EXT_METHOD *ext;
  uint uVar3;
  X509V3_EXT_D2I pXVar4;
  X509V3_EXT_I2V pXVar5;
  void *pvVar6;
  ASN1_ITEM_EXP *pAVar7;
  X509V3_EXT_I2D pXVar8;
  X509V3_EXT_V2I pXVar9;
  X509V3_EXT_NEW pXVar10;
  X509V3_EXT_I2S pXVar11;
  X509V3_EXT_I2R pXVar12;

  pXVar2 = X509V3_EXT_get_nid(nid_from);
  if (pXVar2 == (X509V3_EXT_METHOD *)0x0) {
    ERR_put_error(0x22,0x6a,0x66,"v3_lib.c",0xa2);
    return 0;
  }
  ext = CRYPTO_malloc(0x38,"v3_lib.c",0xa7);
  if (ext == (X509V3_EXT_METHOD *)0x0) {
    ERR_put_error(0x22,0x6a,0x41,"v3_lib.c",0xa8);
    return 0;
  }
  uVar3 = pXVar2->ext_flags;
  pAVar7 = pXVar2->it;
  pXVar10 = pXVar2->ext_new;
  ext->ext_nid = pXVar2->ext_nid;
  ext->ext_flags = uVar3;
  ext->it = pAVar7;
  ext->ext_new = pXVar10;
  pXVar4 = pXVar2->d2i;
  pXVar8 = pXVar2->i2d;
  pXVar11 = pXVar2->i2s;
  ext->ext_free = pXVar2->ext_free;
  ext->d2i = pXVar4;
  ext->i2d = pXVar8;
  ext->i2s = pXVar11;
  pXVar5 = pXVar2->i2v;
  pXVar9 = pXVar2->v2i;
  pXVar12 = pXVar2->i2r;
  ext->s2i = pXVar2->s2i;
  ext->i2v = pXVar5;
  ext->v2i = pXVar9;
  ext->i2r = pXVar12;
  pvVar6 = pXVar2->usr_data;
  ext->r2i = pXVar2->r2i;
  ext->usr_data = pvVar6;
  ext->ext_nid = nid_to;
  ext->ext_flags = uVar3 | 1;
  iVar1 = X509V3_EXT_add(ext);
  return iVar1;
}
