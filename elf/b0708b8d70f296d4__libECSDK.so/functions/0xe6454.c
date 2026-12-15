// 功能：通过过程链接表转发对 CMS_RecipientInfo_set0_password 的调用。
// 名称：CMS_RecipientInfo_set0_password
// 地址：0xe6454
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_set0_password(CMS_RecipientInfo *ri,uchar *pass,ssize_t passlen)

{
  int iVar1;

  iVar1 = CMS_RecipientInfo_set0_password(ri,pass,passlen);
  return iVar1;
}
