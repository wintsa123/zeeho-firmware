// 功能：实现 applicationFilePath：处理相关业务逻辑；调用 QCoreApplication::applicationFilePath、QMessageLogger::warning、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4178d880，根据条件分支处理。
// 名称：applicationFilePath
// 地址：0x4159a854
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::applicationFilePath() */

QCoreApplication * __thiscall QCoreApplication::applicationFilePath(QCoreApplication *this)

{
  undefined1 *puVar1;
  undefined *puVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  QFileInfo aQStack_54 [4];
  int local_50;
  undefined1 *local_4c;
  undefined1 *puStack_48;
  undefined1 *local_44;
  int local_40;
  undefined *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (self == 0) {
    local_3c = (undefined *)0x1;
    uStack_38 = 0x7d8;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
    ;
    local_30 = "static QString QCoreApplication::applicationFilePath()";
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,
               "QCoreApplication::applicationFilePath: Please instantiate the QApplication object first"
              );
    *(undefined1 **)this = QArrayData::shared_null;
    return this;
  }
  iVar5 = *(int *)(self + 4);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d880 << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_4178d880), iVar3 != 0)) {
    DAT_4178d884 = (char *)**(undefined4 **)(iVar5 + 0x48);
    __cxa_guard_release(&DAT_4178d880);
  }
  iVar3 = qstrcmp(DAT_4178d884,(char *)**(undefined4 **)(iVar5 + 0x48));
  if (iVar3 != 0) {
    FUN_4159bbb4();
    DAT_4178d884 = (char *)**(undefined4 **)(iVar5 + 0x48);
  }
  if (QCoreApplicationPrivate::cachedApplicationFilePath != (undefined4 *)0x0) {
    *(undefined4 *)this = *QCoreApplicationPrivate::cachedApplicationFilePath;
    FUN_414d5462();
    return this;
  }
  FUN_414dabfa((QCoreApplication *)&local_40,"/proc/%1/exe",0xffffffff);
  _Var4 = getpid();
  QString::arg((QString *)&local_3c,(QCoreApplication *)&local_40,_Var4,_Var4 >> 0x1f,0,10,0x20);
  QFileInfo::QFileInfo(aQStack_54,(QString *)&local_3c);
  FUN_414d7bdc((QString *)&local_3c);
  FUN_414d7bdc((QCoreApplication *)&local_40);
  iVar5 = QFileInfo::exists(aQStack_54);
  if ((iVar5 == 0) || (iVar5 = QFileInfo::isSymLink(aQStack_54), iVar5 == 0)) {
    arguments((QCoreApplication *)&local_40);
    iVar5 = *(int *)(local_40 + 8);
    iVar3 = *(int *)(local_40 + 0xc);
    FUN_414dac86((QCoreApplication *)&local_40);
    if (iVar3 != iVar5) {
      arguments((QCoreApplication *)&local_40);
      iVar5 = *(int *)(local_40 + *(int *)(local_40 + 8) * 4 + 0x10);
      QString::toLocal8Bit_helper
                ((QString *)&local_3c,(QChar *)(*(int *)(iVar5 + 0xc) + iVar5),*(int *)(iVar5 + 4));
      FUN_4151b626((QString *)&local_50,(QString *)&local_3c);
      FUN_414d7bbc((QString *)&local_3c);
      FUN_414dac86((QCoreApplication *)&local_40);
      local_4c = QArrayData::shared_null;
      if ((*(int *)(local_50 + 4) == 0) || (*(short *)(local_50 + *(int *)(local_50 + 0xc)) != 0x2f)
         ) {
        iVar5 = QString::indexOf((QString *)&local_50,0x2f,0,1);
        if (iVar5 == -1) {
          local_3c = QListData::shared_null;
          QStandardPaths::findExecutable
                    ((QStandardPaths *)&local_44,(QString *)&local_50,(QStringList *)&local_3c);
          puVar1 = local_44;
          local_44 = local_4c;
          local_4c = puVar1;
          FUN_414d7bdc((QStandardPaths *)&local_44);
          FUN_414dac86((QString *)&local_3c);
        }
        else {
          QDir::currentPath((QDir *)&local_3c);
          QDir::QDir((QDir *)&local_40,(QString *)&local_3c);
          FUN_414d7bdc((QString *)&local_3c);
          QDir::absoluteFilePath((QString *)&puStack_48);
          puVar1 = local_4c;
          local_4c = puStack_48;
          puStack_48 = puVar1;
          FUN_414d7bdc((QString *)&puStack_48);
          QDir::~QDir((QDir *)&local_40);
        }
      }
      else {
        QString::operator=((QString *)&local_4c,(QString *)&local_50);
      }
      QDir::cleanPath((QString *)&local_3c);
      puVar2 = local_3c;
      local_3c = local_4c;
      local_4c = puVar2;
      FUN_414d7bdc((QString *)&local_3c);
      QFileInfo::QFileInfo((QFileInfo *)&local_40,(QString *)&local_4c);
      iVar5 = QFileInfo::exists((QFileInfo *)&local_40);
      if (iVar5 != 0) {
        QFileInfo::canonicalFilePath();
        QCoreApplicationPrivate::setApplicationFilePath((QString *)&local_3c);
        FUN_414d7bdc((QString *)&local_3c);
        *(undefined4 *)this = *QCoreApplicationPrivate::cachedApplicationFilePath;
        FUN_414d5462();
        QFileInfo::~QFileInfo((QFileInfo *)&local_40);
        FUN_414d7bdc((QString *)&local_4c);
        FUN_414d7bdc((QString *)&local_50);
        goto LAB_4159a97c;
      }
      QFileInfo::~QFileInfo((QFileInfo *)&local_40);
      FUN_414d7bdc((QString *)&local_4c);
      FUN_414d7bdc((QString *)&local_50);
    }
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    QFileInfo::canonicalFilePath();
    QCoreApplicationPrivate::setApplicationFilePath((QString *)&local_3c);
    FUN_414d7bdc((QString *)&local_3c);
    *(undefined4 *)this = *QCoreApplicationPrivate::cachedApplicationFilePath;
    FUN_414d5462();
  }
LAB_4159a97c:
  QFileInfo::~QFileInfo(aQStack_54);
  return this;
}
