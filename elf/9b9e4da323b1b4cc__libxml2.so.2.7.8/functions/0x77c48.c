// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c、memset、xmlDictReference，使用字符串 "allocating schema"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077c48
// 地址：0x77c48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_00077c48(int param_1)

{
  void *__s;

  __s = (void *)(*xmlMalloc)(0x54);
  if (__s == (void *)0x0) {
    FUN_0007612c(param_1,"allocating schema",0);
  }
  else {
    memset(__s,0,0x54);
    *(undefined4 *)((int)__s + 0x3c) = *(undefined4 *)(param_1 + 0x50);
    xmlDictReference();
  }
  return __s;
}
