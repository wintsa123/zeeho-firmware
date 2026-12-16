// 功能：通过过程链接表转发对 SSL_export_keying_material 的调用。
// 名称：SSL_export_keying_material
// 地址：0x187b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_export_keying_material
              (SSL *s,uchar *out,size_t olen,char *label,size_t llen,uchar *p,size_t plen,
              int use_context)

{
  int iVar1;

  iVar1 = SSL_export_keying_material(s,out,olen,label,llen,p,plen,use_context);
  return iVar1;
}
