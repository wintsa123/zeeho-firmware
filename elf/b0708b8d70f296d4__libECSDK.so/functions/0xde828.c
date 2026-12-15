// 功能：通过过程链接表转发对 RAND_query_egd_bytes 的调用。
// 名称：RAND_query_egd_bytes
// 地址：0xde828
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_query_egd_bytes(char *path,uchar *buf,int bytes)

{
  int iVar1;

  iVar1 = RAND_query_egd_bytes(path,buf,bytes);
  return iVar1;
}
