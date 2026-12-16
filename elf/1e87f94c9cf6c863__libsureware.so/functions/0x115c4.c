// 功能：通过过程链接表转发对 DSA_set_ex_data 的调用。
// 名称：DSA_set_ex_data
// 地址：0x115c4
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSA_set_ex_data(DSA *d,int idx,void *arg)

{
  int iVar1;

  iVar1 = DSA_set_ex_data(d,idx,arg);
  return iVar1;
}
