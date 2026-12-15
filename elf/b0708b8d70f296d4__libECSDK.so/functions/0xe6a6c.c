// 功能：通过过程链接表转发对 DSO_ctrl 的调用。
// 名称：DSO_ctrl
// 地址：0xe6a6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long DSO_ctrl(DSO *dso,int cmd,long larg,void *parg)

{
  long lVar1;

  lVar1 = DSO_ctrl(dso,cmd,larg,parg);
  return lVar1;
}
