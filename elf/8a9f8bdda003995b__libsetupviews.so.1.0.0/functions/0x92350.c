// 功能：SetupTimeCorrection：设置 数据。
// 名称：setData
// 地址：0x92350
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::setData(QList<float>) */

void SetupTimeCorrection::setData(int param_1,QList<float> *param_2,undefined4 param_3)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  QString *pQVar4;
  undefined4 local_24;
  undefined4 uStack_20;

  if (*(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8) == 6) {
    local_24 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 **)(param_1 + 0x30) = &QHashData::shared_null;
    uStack_20 = param_3;
    QHash<AudioControl::AudioOutChannel,float>::~QHash
              ((QHash<AudioControl::AudioOutChannel,float> *)&local_24);
    for (iVar3 = 0; iVar3 < *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
        iVar3 = iVar3 + 1) {
      pfVar2 = (float *)QList<float>::at(param_2,iVar3);
      QHash<AudioControl::AudioOutChannel,float>::insert
                ((QHash<AudioControl::AudioOutChannel,float> *)(param_1 + 0x30),
                 *(AudioOutChannel **)
                  (*(int *)(param_1 + 0x2c) + (*(int *)(*(int *)(param_1 + 0x2c) + 8) + iVar3) * 4 +
                  0x10),pfVar2);
    }
    pQVar4 = *(QString **)(*(int *)(param_1 + 0x20) + 0x84);
    pfVar2 = (float *)QList<float>::at(param_2,0);
    cVar1 = (char)(QHash<AudioControl::AudioOutChannel,float> *)&local_24;
    QString::number((double)*pfVar2,cVar1,0x67);
    QLabel::setText(pQVar4);
    QString::~QString((QString *)&local_24);
    pQVar4 = *(QString **)(*(int *)(param_1 + 0x20) + 0xfc);
    pfVar2 = (float *)QList<float>::at(param_2,1);
    QString::number((double)*pfVar2,cVar1,0x67);
    QLabel::setText(pQVar4);
    QString::~QString((QString *)&local_24);
    pQVar4 = *(QString **)(*(int *)(param_1 + 0x20) + 0xb0);
    pfVar2 = (float *)QList<float>::at(param_2,2);
    QString::number((double)*pfVar2,cVar1,0x67);
    QLabel::setText(pQVar4);
    QString::~QString((QString *)&local_24);
    pQVar4 = *(QString **)(*(int *)(param_1 + 0x20) + 0x128);
    pfVar2 = (float *)QList<float>::at(param_2,3);
    QString::number((double)*pfVar2,cVar1,0x67);
    QLabel::setText(pQVar4);
    QString::~QString((QString *)&local_24);
    pQVar4 = *(QString **)(*(int *)(param_1 + 0x20) + 0x4c);
    pfVar2 = (float *)QList<float>::at(param_2,4);
    QString::number((double)*pfVar2,cVar1,0x67);
    QLabel::setText(pQVar4);
    QString::~QString((QString *)&local_24);
    pQVar4 = *(QString **)(*(int *)(param_1 + 0x20) + 0x154);
    pfVar2 = (float *)QList<float>::at(param_2,5);
    QString::number((double)*pfVar2,cVar1,0x67);
    QLabel::setText(pQVar4);
    QString::~QString((QString *)&local_24);
  }
  return;
}
