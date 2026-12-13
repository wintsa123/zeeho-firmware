// 功能：功能未能确认；可见对 getCurActivityPeriod、detach 的调用。
// 名称：pushCurActivityInRunQue
// 地址：0x41fa1ff4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::pushCurActivityInRunQue() */

undefined4 __thiscall
spappframework::ActivityManagerImpl::pushCurActivityInRunQue(ActivityManagerImpl *this)

{
  int iVar1;
  QString *pQVar2;
  int iVar3;
  QVector<QString> *this_00;

  iVar1 = getCurActivityPeriod(this);
  if (iVar1 == 0) {
    this_00 = (QVector<QString> *)(this + 0x18);
    QVector<QString>::detach(this_00);
    iVar1 = *(int *)(this + 0x18);
    iVar3 = *(int *)(iVar1 + 0xc);
    pQVar2 = (QString *)QVector<QString>::end(this_00);
    QVector<QString>::erase(this_00,(QString *)(iVar3 + iVar1),pQVar2);
    getCurActivityName(this);
    activityRunNameQuePush((QString *)this);
  }
  return 0;
}
