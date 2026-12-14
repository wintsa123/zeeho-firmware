// 功能：弹出运行名队列末尾条目并返回；队列为空时返回默认活动名 this+0x1c，弹出后擦除末尾元素。
// 名称：activityRunNameQuePop
// 地址：0x41f9edc8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityRunNameQuePop() */

void spappframework::ActivityManagerImpl::activityRunNameQuePop(void)

{
  int *in_r0;
  QString *pQVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  QVector<QString> *this;
  int *local_20;
  int local_1c [2];

  *in_r0 = (int)&QArrayData::shared_null;
  if (*(int *)(*(int *)(in_r1 + 0x18) + 4) == 0) {
    local_1c[0] = in_r1;
    getMainActivity();
    iVar2 = *in_r0;
    *in_r0 = local_1c[0];
    local_1c[0] = iVar2;
    QString::~QString((QString *)local_1c);
  }
  else {
    this = (QVector<QString> *)(in_r1 + 0x18);
    local_20 = in_r0;
    QVector<QString>::takeLast();
    iVar2 = *in_r0;
    *in_r0 = (int)local_20;
    local_20 = (int *)iVar2;
    QString::~QString((QString *)&local_20);
    QVector<QString>::detach(this);
    iVar2 = *(int *)(in_r1 + 0x18);
    iVar3 = *(int *)(iVar2 + 0xc);
    pQVar1 = (QString *)QVector<QString>::end(this);
    QVector<QString>::erase(this,(QString *)(iVar3 + iVar2),pQVar1);
  }
  return;
}
