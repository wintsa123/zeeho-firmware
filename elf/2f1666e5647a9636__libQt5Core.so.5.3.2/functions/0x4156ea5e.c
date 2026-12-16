// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、QFileInfo::exists、QFile::QFile、QFile::open、QFile::~QFile，操作全局量 LAB_4156ea90、LAB_4156eabe，根据条件分支处理，返回处理结果。
// 名称：FUN_4156ea5e
// 地址：0x4156ea5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4156ea5e(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  QString *pQStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  pQStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  QFileInfo::QFileInfo((QFileInfo *)&pQStack_28,param_1);
  iVar1 = QFileInfo::exists((QFileInfo *)&pQStack_28);
  if (iVar1 != 0) {
    QFile::QFile((QFile *)&uStack_20,param_1);
    uVar2 = QFile::open((QFile *)&uStack_20,3);
    QFile::~QFile((QFile *)&uStack_20);
    goto LAB_4156ea90;
  }
  QFileInfo::absolutePath();
  QDir::QDir((QDir *)&uStack_24,(QString *)&uStack_20);
  FUN_414d7bdc((QFile *)&uStack_20);
  iVar1 = QDir::exists((QDir *)&uStack_24);
  if (iVar1 == 0) {
    QDir::absolutePath();
    iVar1 = QDir::mkpath((QDir *)&uStack_24,(QString *)&uStack_20);
    FUN_414d7bdc((QFile *)&uStack_20);
    uVar2 = 0;
    if (iVar1 != 0) goto LAB_4156eabe;
  }
  else {
LAB_4156eabe:
    QTemporaryFile::QTemporaryFile((QTemporaryFile *)&uStack_20,param_1);
    uVar2 = QTemporaryFile::open((QFile *)&uStack_20,3);
    QTemporaryFile::~QTemporaryFile((QTemporaryFile *)&uStack_20);
  }
  QDir::~QDir((QDir *)&uStack_24);
LAB_4156ea90:
  QFileInfo::~QFileInfo((QFileInfo *)&pQStack_28);
  return uVar2;
}
