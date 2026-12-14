// 功能：从 this+0x18 的运行名队列中删除首个与给定名称相同的条目。
// 名称：activityRunNameQueClear
// 地址：0x41f9eb46
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityRunNameQueClear(QString const&) */

void __thiscall
spappframework::ActivityManagerImpl::activityRunNameQueClear
          (ActivityManagerImpl *this,QString *param_1)

{
  int iVar1;
  QString *pQVar2;
  int iVar3;
  QString *pQVar4;
  int iVar5;

  iVar1 = *(int *)(this + 0x18);
  if (0 < *(int *)(iVar1 + 4)) {
    pQVar4 = (QString *)(*(int *)(iVar1 + 0xc) + -4 + iVar1);
    pQVar2 = (QString *)FUN_41f9d98e();
    do {
      pQVar4 = pQVar4 + 4;
      if (pQVar2 == pQVar4) {
        return;
      }
      iVar1 = operator==(pQVar4,param_1);
    } while (iVar1 == 0);
    iVar1 = *(int *)(this + 0x18);
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar5 = (int)pQVar4 - (iVar1 + iVar3);
    if (iVar5 != -4) {
      QVector<QString>::erase
                ((QVector<QString> *)(this + 0x18),(QString *)(iVar1 + iVar5 + iVar3),
                 (QString *)(iVar3 + 4 + iVar5 + iVar1));
      return;
    }
  }
  return;
}
