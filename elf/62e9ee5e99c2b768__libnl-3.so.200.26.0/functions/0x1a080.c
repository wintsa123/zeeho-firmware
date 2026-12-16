// 功能：实现 nl_cache_ops_associate_safe：处理相关业务逻辑；调用 pthread_rwlock_wrlock、pthread_rwlock_unlock、nl_cache_ops_get，操作全局量 DAT_000353e4、DAT_000353e0，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_ops_associate_safe
// 地址：0x1a080
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_ops_associate_safe(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000353e4);
  iVar3 = DAT_000353e0;
  do {
    if (iVar3 == 0) {
LAB_0001a0be:
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
      return iVar3;
    }
    if ((param_1 == *(int *)(iVar3 + 8)) && (iVar2 = *(int *)(iVar3 + 0x5c), -1 < iVar2)) {
      iVar1 = iVar3;
      do {
        if (param_2 == iVar2) {
          nl_cache_ops_get(iVar3);
          goto LAB_0001a0be;
        }
        iVar2 = *(int *)(iVar1 + 0x68);
        iVar1 = iVar1 + 0xc;
      } while (-1 < iVar2);
    }
    iVar3 = *(int *)(iVar3 + 0x50);
  } while( true );
}
