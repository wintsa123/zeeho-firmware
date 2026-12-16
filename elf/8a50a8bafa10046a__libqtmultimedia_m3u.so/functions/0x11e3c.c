// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、QUrl::QUrl、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011e3c
// 地址：0x11e3c
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

int * FUN_00011e3c(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  QUrl *this;
  QUrl *pQVar4;
  int iVar5;

  piVar3 = (int *)*param_2;
  iVar2 = *piVar3;
  *param_1 = (int)piVar3;
  if (iVar2 == 0) {
    QListData::detach((int)param_1);
    iVar2 = *param_1;
    iVar5 = *(int *)(iVar2 + 0xc);
    pQVar4 = (QUrl *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    for (this = (QUrl *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
        (QUrl *)(iVar2 + 0x10 + iVar5 * 4) != this; this = this + 4) {
      QUrl::QUrl(this,pQVar4);
      pQVar4 = pQVar4 + 4;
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
