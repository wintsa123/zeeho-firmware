// 功能：通过过程链接表转发对 BIO_dump_indent_cb 的调用。
// 名称：BIO_dump_indent_cb
// 地址：0xe4d04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_dump_indent_cb(cb *cb,void *u,char *s,int len,int indent)

{
  int iVar1;

  iVar1 = BIO_dump_indent_cb(cb,u,s,len,indent);
  return iVar1;
}
