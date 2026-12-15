// 功能：通过过程链接表转发对 X509_NAME_add_entry_by_NID 的调用。
// 名称：X509_NAME_add_entry_by_NID
// 地址：0x18ef4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_NAME_add_entry_by_NID
              (X509_NAME *name,int nid,int type,uchar *bytes,int len,int loc,int set)

{
  int iVar1;

  iVar1 = X509_NAME_add_entry_by_NID(name,nid,type,bytes,len,loc,set);
  return iVar1;
}
