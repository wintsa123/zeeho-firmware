// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::exists、QCoreApplication::applicationDirPath、QDir::QDir、FUN_414d7bdc、FUN_414dabe4，操作全局量 DAT_415de43c、DAT_415de412，根据条件分支处理，返回处理结果。
// 名称：FUN_414da448
// 地址：0x414da448
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QSettings * FUN_414da448(void)

{
  undefined *puVar1;
  int iVar2;
  QSettings *pQVar3;
  undefined *local_30;
  QDir aQStack_2c [4];
  undefined4 local_28;
  undefined *local_24;
  int local_20;
  char *pcStack_1c;

  local_30 = &DAT_415de43c;
  iVar2 = QFile::exists((QString *)&local_30);
  if ((iVar2 == 0) && (QCoreApplication::self != 0)) {
    QCoreApplication::applicationDirPath((QCoreApplication *)&local_20);
    QDir::QDir(aQStack_2c,(QString *)&local_20);
    FUN_414d7bdc((QCoreApplication *)&local_20);
    FUN_414dabe4((QCoreApplication *)&local_20,&DAT_415de412);
    local_28 = QString::fromLatin1_helper(pcStack_1c,local_20);
    QDir::filePath((QString *)&local_24);
    puVar1 = local_24;
    local_24 = local_30;
    local_30 = puVar1;
    FUN_414d7bdc((QString *)&local_24);
    FUN_414d7bdc(&local_28);
    QDir::~QDir(aQStack_2c);
  }
  iVar2 = QFile::exists((QString *)&local_30);
  pQVar3 = (QSettings *)0x0;
  if (iVar2 != 0) {
    pQVar3 = operator_new(8);
    QSettings::QSettings(pQVar3,&local_30,1,0);
  }
  FUN_414d7bdc(&local_30);
  return pQVar3;
}
