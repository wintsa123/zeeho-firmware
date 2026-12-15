// 功能：实现 load：查询、读取或获取所需数据；调用 QTranslator::load、FUN_415b05bc、QFileInfo::QFileInfo、QFileInfo::isRelative、QFileInfo::~QFileInfo，使用字符串 "_."，并访问全局量 LAB_415b134c，根据条件分支处理。
// 名称：load
// 地址：0x415b1220
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTranslator::load(QString const&, QString const&, QString const&, QString const&) */

undefined4 __thiscall
QTranslator::load(QTranslator *this,QString *param_1,QString *param_2,QString *param_3,
                 QString *param_4)

{
  QString *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *local_54;
  undefined4 local_50;
  QString *local_4c;
  undefined1 *local_48;
  QFileInfo aQStack_44 [4];
  undefined1 *local_40;
  QString *local_3c;
  QString *local_38;
  QString *pQStack_34;
  QString *local_30;
  QString *local_2c;

  uVar4 = *(undefined4 *)(this + 4);
  FUN_415b05bc(uVar4);
  local_54 = QArrayData::shared_null;
  QFileInfo::QFileInfo((QFileInfo *)&local_30,param_1);
  iVar2 = QFileInfo::isRelative((QFileInfo *)&local_30);
  QFileInfo::~QFileInfo((QFileInfo *)&local_30);
  if (((iVar2 != 0) &&
      (QString::operator=((QString *)&local_54,param_2), *(int *)(local_54 + 4) != 0)) &&
     (iVar2 = QString::endsWith((QString *)&local_54,0x2f,1), iVar2 == 0)) {
    FUN_414e76c0((QString *)&local_54,0x2f);
  }
  local_50 = *(undefined4 *)param_1;
  FUN_414d5462();
  local_30 = *(QString **)param_3;
  local_4c = (QString *)QArrayData::shared_null;
  local_48 = QArrayData::shared_null;
  if (local_30 == (QString *)QArrayData::shared_null) {
    local_30 = (QString *)QString::fromLatin1_helper("_.",2);
  }
  else {
    FUN_414d5462();
  }
  QString::operator=((QString *)&local_48,(QString *)&local_30);
  FUN_414d7bdc((QFileInfo *)&local_30);
  do {
    QFileInfo::QFileInfo(aQStack_44);
    local_38 = (QString *)&local_54;
    pQStack_34 = (QString *)&local_50;
    if (*(undefined1 **)param_4 == QArrayData::shared_null) {
      local_40 = (undefined1 *)QString::fromLatin1_helper(".qm",3);
    }
    else {
      local_40 = *(undefined1 **)param_4;
      FUN_414d5462();
    }
    local_30 = (QString *)&local_38;
    local_2c = (QString *)&local_40;
    FUN_415b1860(&local_3c,(QFileInfo *)&local_30);
    pQVar1 = local_3c;
    local_3c = local_4c;
    local_4c = pQVar1;
    FUN_414d7bdc(&local_3c);
    FUN_414d7bdc((QString *)&local_40);
    QFileInfo::setFile(aQStack_44,(QString *)&local_4c);
    iVar2 = QFileInfo::isReadable(aQStack_44);
    if ((iVar2 != 0) && (iVar2 = QFileInfo::isFile(aQStack_44), iVar2 != 0)) {
LAB_415b134c:
      QFileInfo::~QFileInfo(aQStack_44);
      uVar4 = FUN_415b1028(uVar4,(QString *)&local_4c,param_2);
      goto LAB_415b13c0;
    }
    local_30 = (QString *)&local_54;
    local_2c = (QString *)&local_50;
    FUN_414f5626((QString *)&local_38,(QFileInfo *)&local_30);
    pQVar1 = local_38;
    local_38 = local_4c;
    local_4c = pQVar1;
    FUN_414d7bdc((QString *)&local_38);
    QFileInfo::setFile(aQStack_44,(QString *)&local_4c);
    iVar2 = QFileInfo::isReadable(aQStack_44);
    if ((iVar2 != 0) && (iVar2 = QFileInfo::isFile(aQStack_44), iVar2 != 0)) goto LAB_415b134c;
    iVar5 = 0;
    iVar2 = 0;
    while (iVar5 < *(int *)(local_48 + 4)) {
      iVar3 = QString::lastIndexOf
                        ((QString *)&local_50,
                         *(undefined2 *)(local_48 + *(int *)(local_48 + 0xc) + iVar5 * 2),0xffffffff
                         ,1);
      iVar5 = iVar5 + 1;
      if (iVar2 < iVar3) {
        iVar2 = iVar3;
      }
    }
    if (iVar2 == 0) {
      QFileInfo::~QFileInfo(aQStack_44);
      uVar4 = 0;
LAB_415b13c0:
      FUN_414d7bdc((QString *)&local_48);
      FUN_414d7bdc((QString *)&local_4c);
      FUN_414d7bdc(&local_50);
      FUN_414d7bdc((QString *)&local_54);
      return uVar4;
    }
    QString::truncate((QString *)&local_50,iVar2);
    QFileInfo::~QFileInfo(aQStack_44);
  } while( true );
}
