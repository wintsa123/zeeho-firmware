// 功能：实现 CMS_data_create：初始化、分配或创建对象并建立所需关联；调用 FUN_0009da54、CMS_final、CMS_ContentInfo_free，根据条件分支处理，返回处理结果。
// 名称：CMS_data_create
// 地址：0xa0860
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_data_create(BIO *in,uint flags)

{
  CMS_ContentInfo *cms;
  int iVar1;

  cms = (CMS_ContentInfo *)FUN_0009da54();
  if (((cms == (CMS_ContentInfo *)0x0) || ((flags & 0x1000) != 0)) ||
     (iVar1 = CMS_final(cms,in,(BIO *)0x0,flags), iVar1 != 0)) {
    return cms;
  }
  CMS_ContentInfo_free(cms);
  return (CMS_ContentInfo *)0x0;
}
