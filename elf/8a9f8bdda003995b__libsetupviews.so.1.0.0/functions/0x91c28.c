// 功能：SetupRearFilter::clickPhase：在 0 与 180 度之间切换当前滤波器的相位，更新标签并重新应用滤波。
// 名称：clickPhase
// 地址：0x91c28
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::clickPhase(QString) */

void SetupRearFilter::clickPhase(SetupRearFilter *param_1)

{
  QSharedPointer *pQVar1;
  int iVar2;
  QString *pQVar3;
  QString aQStack_24 [4];
  int local_20 [3];

  pQVar1 = (QSharedPointer *)
           QList<QSharedPointer<_FilterInfo>>::at
                     ((QList<QSharedPointer<_FilterInfo>> *)(param_1 + 0x44),
                      *(int *)(param_1 + 0x30));
  QSharedPointer<_FilterInfo>::QSharedPointer((QSharedPointer<_FilterInfo> *)local_20,pQVar1);
  if (local_20[0] != 0) {
    if (*(int *)(local_20[0] + 0x14) == 0) {
      iVar2 = 0xb4;
    }
    else {
      iVar2 = 0;
    }
    *(int *)(local_20[0] + 0x14) = iVar2;
    pQVar3 = *(QString **)(*(int *)(param_1 + 0x20) + 0xa8);
    QString::number((int)aQStack_24,iVar2);
    QLabel::setText(pQVar3);
    QString::~QString(aQStack_24);
    exeFilter(param_1);
  }
  QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)local_20);
  return;
}
