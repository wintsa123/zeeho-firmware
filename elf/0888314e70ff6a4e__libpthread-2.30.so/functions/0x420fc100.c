// 功能：实现 pthread_key_delete：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_421122d8、LAB_420fc12e，根据条件分支处理，包含循环遍历。
// 名称：pthread_key_delete
// 地址：0x420fc100
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_key_delete(pthread_key_t __key)

{
  int *piVar1;
  int iVar2;
  bool bVar3;

  if ((__key < 0x400) && (iVar2 = (&DAT_421122d8)[__key * 2], iVar2 << 0x1f < 0)) {
    piVar1 = &DAT_421122d8 + __key * 2;
    do {
      ExclusiveAccess(piVar1);
      bVar3 = *piVar1 == iVar2;
      if (!bVar3) goto LAB_420fc12e;
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = iVar2 + 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fc12e:
    if (bVar3) {
      return 0;
    }
  }
  return 0x16;
}
