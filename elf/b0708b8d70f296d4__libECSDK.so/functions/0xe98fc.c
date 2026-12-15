// 功能：通过过程链接表转发对 ERR_put_error 的调用。
// 名称：ERR_put_error
// 地址：0xe98fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}
