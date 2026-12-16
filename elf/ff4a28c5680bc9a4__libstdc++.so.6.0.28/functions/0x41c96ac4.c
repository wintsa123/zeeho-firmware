// 功能：通过过程链接表转发对 mbrtowc 的调用。
// 名称：mbrtowc
// 地址：0x41c96ac4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
  size_t sVar1;

  sVar1 = mbrtowc(__pwc,__s,__n,__p);
  return sVar1;
}
