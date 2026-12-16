// 功能：通过过程链接表转发对 BUF_strndup 的调用。
// 名称：BUF_strndup
// 地址：0xe6c74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BUF_strndup(char *str,size_t siz)

{
  char *pcVar1;

  pcVar1 = BUF_strndup(str,siz);
  return pcVar1;
}
