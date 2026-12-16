// 功能：通过过程链接表转发对 X509_NAME_add_entry_by_txt 的调用。
// 名称：X509_NAME_add_entry_by_txt
// 地址：0xe4380
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_add_entry_by_txt
              (X509_NAME *name,char *field,int type,uchar *bytes,int len,int loc,int set)

{
  int iVar1;

  iVar1 = X509_NAME_add_entry_by_txt(name,field,type,bytes,len,loc,set);
  return iVar1;
}
