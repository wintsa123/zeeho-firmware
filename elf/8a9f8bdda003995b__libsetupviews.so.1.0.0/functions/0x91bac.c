// 功能：SetupRearFilter::clickType：切换当前滤波器的滤波器类型（0→1→2→0），更新类型标签、通知滤波区域并重新应用滤波。
// 名称：clickType
// 地址：0x91bac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::clickType(QString) */

void SetupRearFilter::clickType(SetupRearFilter *param_1)

{
  QSharedPointer *pQVar1;
  undefined4 uVar2;
  QString *pQVar3;
  QString aQStack_24 [4];
  int local_20 [3];

  pQVar1 = (QSharedPointer *)
           QList<QSharedPointer<_FilterInfo>>::at
                     ((QList<QSharedPointer<_FilterInfo>> *)(param_1 + 0x44),
                      *(int *)(param_1 + 0x30));
  QSharedPointer<_FilterInfo>::QSharedPointer((QSharedPointer<_FilterInfo> *)local_20,pQVar1);
  if (local_20[0] != 0) {
    if (*(int *)(local_20[0] + 8) == 0) {
      uVar2 = 1;
    }
    else if (*(int *)(local_20[0] + 8) == 1) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(local_20[0] + 8) = uVar2;
    pQVar3 = *(QString **)(*(int *)(param_1 + 0x20) + 0x50);
    getTypeDispStr(aQStack_24,param_1,*(undefined4 *)(local_20[0] + 8));
    QLabel::setText(pQVar3);
    QString::~QString(aQStack_24);
    SetupFilterArea::setType(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(local_20[0] + 8));
    exeFilter(param_1);
  }
  QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)local_20);
  return;
}
