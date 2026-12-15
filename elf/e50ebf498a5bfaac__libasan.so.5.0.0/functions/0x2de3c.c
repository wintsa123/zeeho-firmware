// 功能：通过过程链接表转发对 readlink 的调用。
// 名称：readlink
// 地址：0x2de3c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;

  sVar1 = readlink(__path,__buf,__len);
  return sVar1;
}
