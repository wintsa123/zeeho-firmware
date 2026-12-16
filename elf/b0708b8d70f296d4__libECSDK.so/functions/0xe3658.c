// 功能：通过过程链接表转发对 PEM_def_callback 的调用。
// 名称：PEM_def_callback
// 地址：0xe3658
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_def_callback(char *buf,int num,int w,void *key)

{
  int iVar1;

  iVar1 = PEM_def_callback(buf,num,w,key);
  return iVar1;
}
