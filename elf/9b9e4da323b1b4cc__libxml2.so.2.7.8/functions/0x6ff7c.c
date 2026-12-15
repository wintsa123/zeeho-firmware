// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fe58、memset，使用字符串 "allocating atom"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006ff7c
// 地址：0x6ff7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_0006ff7c(undefined4 param_1,undefined4 param_2)

{
  void *__s;

  __s = (void *)(*xmlMalloc)(0x40);
  if (__s == (void *)0x0) {
    FUN_0006fe58(param_1,"allocating atom");
  }
  else {
    memset(__s,0,0x40);
    *(undefined4 *)((int)__s + 4) = param_2;
    *(undefined4 *)((int)__s + 8) = 2;
    *(undefined4 *)((int)__s + 0xc) = 0;
    *(undefined4 *)((int)__s + 0x10) = 0;
  }
  return __s;
}
