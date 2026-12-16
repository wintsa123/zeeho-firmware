// 功能：实现 CMS_data：处理相关业务逻辑；调用 CMS_get0_type、OBJ_obj2nid、CMS_dataInit、FUN_0009fa74、BIO_free_all，使用字符串 "crypto/cms/cms_smime.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_data
// 地址：0x9fb64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_data(CMS_ContentInfo *cms,BIO *out,uint flags)

{
  ASN1_OBJECT *o;
  int iVar1;
  BIO *a;

  o = CMS_get0_type(cms);
  iVar1 = OBJ_obj2nid(o);
  if (iVar1 == 0x15) {
    a = CMS_dataInit(cms,(BIO *)0x0);
    if (a != (BIO *)0x0) {
      iVar1 = FUN_0009fa74(out,a,flags);
      BIO_free_all(a);
      return iVar1;
    }
  }
  else {
    ERR_put_error(0x2e,0x6d,0x8f,"crypto/cms/cms_smime.c",0x6b);
  }
  return 0;
}
