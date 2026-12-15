// 功能：通过过程链接表转发对 BUF_strlcat 的调用。
// 名称：BUF_strlcat
// 地址：0xe32c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t BUF_strlcat(char *dst,char *src,size_t siz)

{
  size_t sVar1;

  sVar1 = BUF_strlcat(dst,src,siz);
  return sVar1;
}
