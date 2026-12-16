// 功能：GetElidedText：按字体度量计算文本宽度，若超过最大宽度则生成右侧省略的 QElidedText，空文本直接返回空串。
// 名称：GetElidedText
// 地址：0x113c0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GetElidedText(QFont, QString, int) */

QString * GetElidedText(QString *param_1,QFont *param_2,int *param_3,int param_4)

{
  int iVar1;
  QFontMetrics aQStack_28 [4];
  int local_24 [2];

  if (*(int *)(*param_3 + 4) == 0) {
    QString::QString(param_1,"");
  }
  else {
    QFontMetrics::QFontMetrics(aQStack_28,param_2);
    iVar1 = QFontMetrics::width((QString *)aQStack_28,(int)param_3);
    if (param_4 <= iVar1) {
      QFontMetrics::elidedText((QString *)local_24,aQStack_28,param_3,1,param_4,0);
      iVar1 = *param_3;
      *param_3 = local_24[0];
      local_24[0] = iVar1;
      QString::~QString((QString *)local_24);
    }
    *(int *)param_1 = *param_3;
    *param_3 = (int)&QArrayData::shared_null;
    QFontMetrics::~QFontMetrics(aQStack_28);
  }
  return param_1;
}
