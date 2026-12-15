// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xstat64、open64、FUN_0007b4a4、close、read，使用字符串 "allocating catalog data"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007b4e0
// 地址：0x7b4e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * FUN_0007b4e0(char *param_1)

{
  int iVar1;
  void *__buf;
  ssize_t sVar2;
  undefined1 extraout_r3;
  undefined1 uVar3;
  stat64 sStack_80;

  if (((param_1 == (char *)0x0) || (iVar1 = __xstat64(3,param_1,&sStack_80), iVar1 < 0)) ||
     (iVar1 = open64(param_1,0), iVar1 < 0)) {
    return (void *)0x0;
  }
  __buf = (void *)(*xmlMallocAtomic)((size_t)sStack_80.st_size + 10);
  if (__buf == (void *)0x0) {
    FUN_0007b4a4("allocating catalog data");
    close(iVar1);
  }
  else {
    sVar2 = read(iVar1,__buf,(size_t)sStack_80.st_size);
    close(iVar1);
    uVar3 = extraout_r3;
    if (-1 < sVar2) {
      uVar3 = 0;
    }
    if (-1 < sVar2) {
      *(undefined1 *)((int)__buf + sVar2) = uVar3;
    }
    else {
      (*xmlFree)(__buf);
      __buf = (void *)0x0;
    }
  }
  return __buf;
}
