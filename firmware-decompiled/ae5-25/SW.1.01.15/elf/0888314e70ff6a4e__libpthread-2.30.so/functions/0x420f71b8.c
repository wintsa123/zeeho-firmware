// 功能：实现 pthread_attr_getstacksize：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc、FUN_420ffc30，操作全局量 DAT_421142d8、LAB_420f71da，根据条件分支处理，包含循环遍历。
// 名称：pthread_attr_getstacksize
// 地址：0x420f71b8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_getstacksize(pthread_attr_t *__attr,size_t *__stacksize)

{
  int iVar1;
  size_t sVar2;
  bool bVar3;

  sVar2 = *(size_t *)(__attr->__size + 0x14);
  if (sVar2 == 0) {
    do {
      ExclusiveAccess(0x421142d8);
      bVar3 = DAT_421142d8 == 0;
      if (!bVar3) goto LAB_420f71da;
      bVar3 = (bool)hasExclusiveAccess(0x421142d8);
    } while (!bVar3);
    DAT_421142d8 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f71da:
    if (!bVar3) {
      FUN_420fdabc();
    }
    sVar2 = DAT_42114354;
    iVar1 = DAT_421142d8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x421142d8);
      bVar3 = (bool)hasExclusiveAccess(0x421142d8);
    } while (!bVar3);
    DAT_421142d8 = 0;
    if (1 < iVar1) {
      FUN_420ffc30(&DAT_421142d8,0x81,1);
    }
  }
  *__stacksize = sVar2;
  return 0;
}
