// 功能：通过过程链接表转发对 confstr 的调用。
// 名称：confstr
// 地址：0x2e0dc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t confstr(int __name,char *__buf,size_t __len)

{
  size_t sVar1;

  sVar1 = confstr(__name,__buf,__len);
  return sVar1;
}
