// 功能：实现 pthread_detach：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420f5c0c，操作全局量 LAB_420f6ba0，根据条件分支处理，包含循环遍历。
// 名称：pthread_detach
// 地址：0x420f6b7c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_detach(pthread_t __th)

{
  pthread_t *ppVar1;
  int iVar2;
  bool bVar3;

  if (*(int *)(__th + 0x68) < 0) {
    return 3;
  }
  ppVar1 = (pthread_t *)(__th + 0x21c);
  do {
    ExclusiveAccess(ppVar1);
    bVar3 = *ppVar1 == 0;
    if (!bVar3) goto LAB_420f6ba0;
    bVar3 = (bool)hasExclusiveAccess(ppVar1);
  } while (!bVar3);
  *ppVar1 = __th;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_420f6ba0:
  if (bVar3) {
    iVar2 = 0;
    if ((*(uint *)(__th + 0x84) & 0x10) != 0) {
      FUN_420f5c0c();
      return 0;
    }
  }
  else if (*(pthread_t *)(__th + 0x21c) == __th) {
    iVar2 = 0x16;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
