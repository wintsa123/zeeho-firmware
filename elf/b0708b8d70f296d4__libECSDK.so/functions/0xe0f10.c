// 功能：通过过程链接表转发对 OpenSSLDie 的调用。
// 名称：OpenSSLDie
// 地址：0xe0f10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OpenSSLDie(char *file,int line,char *assertion)

{
  OpenSSLDie(file,line,assertion);
  return;
}
