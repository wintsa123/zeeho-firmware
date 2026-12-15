// 功能：通过过程链接表转发对 DSO_load 的调用。
// 名称：DSO_load
// 地址：0xe3580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  DSO *pDVar1;

  pDVar1 = DSO_load(dso,filename,meth,flags);
  return pDVar1;
}
