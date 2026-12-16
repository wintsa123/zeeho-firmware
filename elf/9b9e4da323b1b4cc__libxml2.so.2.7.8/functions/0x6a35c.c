// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a6664、open64、FUN_0006a320、read、close，使用字符串 "allocating catalog data"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006a35c
// 地址：0x6a35c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_0006a35c(char *param_1)

{
  int iVar1;
  void *__buf;
  ssize_t sVar2;
  undefined1 auStack_80 [48];
  size_t local_50;

  if (((param_1 != (char *)0x0) && (iVar1 = FUN_000a6664(param_1,auStack_80), -1 < iVar1)) &&
     (iVar1 = open64(param_1,0), -1 < iVar1)) {
    __buf = (void *)(*xmlMallocAtomic)(local_50 + 10);
    if (__buf == (void *)0x0) {
      FUN_0006a320("allocating catalog data");
      return (void *)0x0;
    }
    sVar2 = read(iVar1,__buf,local_50);
    close(iVar1);
    if (-1 < sVar2) {
      *(undefined1 *)((int)__buf + sVar2) = 0;
      return __buf;
    }
    (*xmlFree)(__buf);
  }
  return (void *)0x0;
}
