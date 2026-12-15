// 功能：DataSaveControl：保存 ResumeData。
// 名称：saveResumeData
// 地址：0x4212ba00
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::saveResumeData(QString, QHash<QString, QVariant>) */

void DataSaveControl::saveResumeData(undefined4 param_1,int *param_2)

{
  Node *pNVar1;
  int iVar2;
  QString aQStack_30 [4];
  QString aQStack_2c [8];
  Node *local_24;
  Node *local_20;
  Node *pNStack_1c;

  QString::QString(aQStack_30,"Sunplus");
  QString::QString((QString *)&local_24,"ResumeInfo");
  QSettings::QSettings((QSettings *)aQStack_2c,1,0,aQStack_30,(QString *)&local_24,0);
  QString::~QString((QString *)&local_24);
  QString::~QString(aQStack_30);
  QSettings::beginGroup(aQStack_2c);
  local_24 = (Node *)*param_2;
  QtPrivate::RefCount::ref((RefCount *)(local_24 + 8));
  if (-1 < (int)((uint)(byte)local_24[0x20] << 0x1f)) {
    QHash<QString,QVariant>::detach((QHash<QString,QVariant> *)&local_24);
  }
  iVar2 = 0;
  do {
    if (iVar2 == *(int *)(local_24 + 0x18)) {
      local_20 = local_24;
      break;
    }
    iVar2 = iVar2 + 1;
    local_20 = *(Node **)(*(int *)(local_24 + 4) + -4 + iVar2 * 4);
  } while (local_24 == local_20);
  pNStack_1c = local_24;
  while (pNVar1 = local_20, local_20 != local_24) {
    local_20 = (Node *)QHashData::nextNode(local_20);
    pNStack_1c = pNVar1;
    QSettings::setValue(aQStack_2c,(QVariant *)(pNVar1 + 8));
  }
  QSettings::endGroup();
  QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)&local_24);
  QSettings::~QSettings((QSettings *)aQStack_2c);
  return;
}
