// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、memcpy、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4198bd6a
// 地址：0x4198bd6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4198bd6a(int *param_1,int *param_2)

{
  bool bVar1;
  void *__dest;
  void *__src;
  int iVar2;
  size_t __n;
  int *piVar3;

  piVar3 = (int *)*param_2;
  iVar2 = *piVar3;
  *param_1 = (int)piVar3;
  if (iVar2 == 0) {
    QListData::detach((int)param_1);
    iVar2 = *param_1;
    __dest = (void *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
    __src = (void *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    if ((__dest != __src) &&
       (__n = *(int *)(iVar2 + 0xc) * 4 + *(int *)(iVar2 + 8) * -4, 0 < (int)__n)) {
      memcpy(__dest,__src,__n);
    }
  }
  else if (iVar2 != -1) {
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return param_1;
}
