// 功能：当前活动周期为 0 时清空运行名队列并压入当前活动名，维护默认活动的运行记录。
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
