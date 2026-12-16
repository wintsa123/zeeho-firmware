// 功能：SetupRearFilter::changeSlope：更新当前滤波器斜率，刷新斜率标签并重新应用滤波。
// 名称：changeSlope
// 地址：0x91cdc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::changeSlope(int) */

void SetupRearFilter::changeSlope(int param_1)

{
  QSharedPointer *pQVar1;
  int in_r1;
  int in_r2;
  QString *pQVar2;
  QString aQStack_24 [4];
  int local_20 [2];

  local_20[0] = in_r2;
  pQVar1 = (QSharedPointer *)
           QList<QSharedPointer<_FilterInfo>>::at
                     ((QList<QSharedPointer<_FilterInfo>> *)(param_1 + 0x44),
                      *(int *)(param_1 + 0x30));
  QSharedPointer<_FilterInfo>::QSharedPointer((QSharedPointer<_FilterInfo> *)local_20,pQVar1);
  *(int *)(local_20[0] + 0x10) = in_r1;
  pQVar2 = *(QString **)(*(int *)(param_1 + 0x20) + 0x8c);
  QString::number((int)aQStack_24,in_r1);
  QLabel::setText(pQVar2);
  QString::~QString(aQStack_24);
  exeFilter((SetupRearFilter *)param_1);
  QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)local_20);
  return;
}
