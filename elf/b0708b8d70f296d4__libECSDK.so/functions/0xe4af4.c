// 功能：通过过程链接表转发对 DSO_set_filename 的调用。
// 名称：DSO_set_filename
// 地址：0xe4af4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSO_set_filename(DSO *dso,char *filename)

{
  int iVar1;

  iVar1 = DSO_set_filename(dso,filename);
  return iVar1;
}
