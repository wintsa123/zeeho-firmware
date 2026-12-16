// 功能：通过过程链接表转发对 rewinddir 的调用。
// 名称：rewinddir
// 地址：0x17f8c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewinddir(DIR *__dirp)

{
  rewinddir(__dirp);
  return;
}
