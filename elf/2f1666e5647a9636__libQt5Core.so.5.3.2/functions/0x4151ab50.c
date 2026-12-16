// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qgetenv、QByteArray::mid、FUN_414d7bbc、QFile::QFile、FUN_414d7bdc，使用字符串 "/zoneinfo/"，并访问全局量 LAB_4151abb0，根据条件分支处理。
// 名称：FUN_4151ab50
// 地址：0x4151ab50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4151ab50(int *param_1)

{
  QString *this;
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined1 *local_48;
  undefined1 *puStack_44;
  int local_40;
  undefined *local_3c;
  int local_38 [2];
  undefined *local_30;
  char *local_2c;

  qgetenv((char *)param_1);
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    if (*(char *)(iVar1 + *(int *)(iVar1 + 0xc)) != ':') goto LAB_4151abb0;
    QByteArray::mid((int)local_38,(int)param_1);
    iVar1 = *param_1;
    *param_1 = local_38[0];
    local_38[0] = iVar1;
    FUN_414d7bbc(local_38);
    if (*(int *)(*param_1 + 4) != 0) goto LAB_4151abb0;
  }
  local_30 = &DAT_4164e600;
  QFile::QFile((QFile *)local_38,(QString *)&local_30);
  FUN_414d7bdc((QString *)&local_30);
  iVar1 = QFile::open((QFile *)local_38,1);
  if (iVar1 != 0) {
    QTextStream::QTextStream((QTextStream *)&local_30,(QIODevice *)local_38);
    iVar1 = QTextStream::atEnd((QTextStream *)&local_30);
    if (iVar1 == 0) {
      QTextStream::readLine(CONCAT44((QString *)&local_30,(QString *)&local_3c));
      QString::toUtf8_helper((QString *)&local_48,(QString *)&local_3c);
      puVar2 = (undefined1 *)*param_1;
      *param_1 = (int)local_48;
      local_48 = puVar2;
      FUN_414d7bbc((QString *)&local_48);
      FUN_414d7bdc((QString *)&local_3c);
    }
    QTextStream::~QTextStream((QTextStream *)&local_30);
  }
  QFile::~QFile((QFile *)local_38);
  if (*(int *)(*param_1 + 4) == 0) {
    local_30 = &DAT_4164e62c;
    QFile::readLink((QString *)&local_3c);
    FUN_414d7bdc((QString *)&local_30);
    if (*(int *)(local_3c + 4) != 0) {
      local_30 = (undefined *)0xa;
      local_2c = "/zoneinfo/";
      QString::indexOf((QString *)&local_3c,10,"/zoneinfo/",0,1);
      QString::mid((int)local_38,(int)&local_3c);
      QString::toUtf8_helper((QString *)&local_30,(QString *)local_38);
      puVar3 = (undefined *)*param_1;
      *param_1 = (int)local_30;
      local_30 = puVar3;
      FUN_414d7bbc((QString *)&local_30);
      FUN_414d7bdc((QFile *)local_38);
    }
    FUN_414d7bdc((QString *)&local_3c);
    if (*(int *)(*param_1 + 4) == 0) {
      local_30 = &DAT_4164e65c;
      QFile::QFile((QFile *)local_38,(QString *)&local_30);
      FUN_414d7bdc((QString *)&local_30);
      iVar1 = QFile::open((QFile *)local_38,1);
      if (iVar1 != 0) {
        QTextStream::QTextStream((QTextStream *)&local_30,(QIODevice *)local_38);
        local_48 = QArrayData::shared_null;
LAB_4151ace4:
        if (((*(int *)(*param_1 + 4) == 0) &&
            (iVar1 = QTextStream::atEnd((QTextStream *)&local_30), iVar1 == 0)) &&
           (iVar1 = QTextStream::status((QTextStream *)&local_30), iVar1 == 0)) {
          QTextStream::readLine(CONCAT44((QString *)&local_30,&puStack_44));
          puVar2 = local_48;
          this = (QString *)&local_40;
          local_48 = puStack_44;
          puStack_44 = puVar2;
          FUN_414d7bdc(&puStack_44);
          QString::left((int)this);
          local_3c = &DAT_4164e698;
          iVar1 = operator==(this,(QString *)&local_3c);
          FUN_414d7bdc((QString *)&local_3c);
          FUN_414d7bdc(this);
          if (iVar1 == 0) goto LAB_4151ad8e;
          QString::mid((int)&local_3c,(int)&local_48);
          QString::toUtf8_helper(this,(QString *)&local_3c);
          iVar1 = *param_1;
          *param_1 = local_40;
          local_40 = iVar1;
          FUN_414d7bbc(this);
          this = (QString *)&local_3c;
          goto LAB_4151ad88;
        }
        FUN_414d7bdc(&local_48);
        QTextStream::~QTextStream((QTextStream *)&local_30);
      }
      QFile::~QFile((QFile *)local_38);
    }
  }
LAB_4151abb0:
  local_30 = (undefined *)*param_1;
  if (*(int *)(local_30 + 4) == 0) {
    *param_1 = (int)&DAT_4164e6d8;
    FUN_414d7bbc(&local_30);
  }
  return param_1;
LAB_4151ad8e:
  QString::left((int)this);
  local_3c = &DAT_4164e6b4;
  iVar1 = operator==(this,(QString *)&local_3c);
  FUN_414d7bdc((QString *)&local_3c);
  FUN_414d7bdc(this);
  if (iVar1 != 0) {
    QString::mid((int)this,(int)&local_48);
    QString::toUtf8_helper((QString *)&local_3c,this);
    puVar3 = (undefined *)*param_1;
    *param_1 = (int)local_3c;
    local_3c = puVar3;
    FUN_414d7bbc((QString *)&local_3c);
LAB_4151ad88:
    FUN_414d7bdc(this);
  }
  goto LAB_4151ace4;
}
