// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qgetenv、strlen、QString::fromLocal8Bit_helper、QFile::QFile、FUN_414d7bdc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_416849f0，根据条件分支处理。
// 名称：FUN_4157565c
// 地址：0x4157565c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157565c(int param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *__s;
  int local_68;
  int local_64;
  int local_60;
  QDir aQStack_5c [4];
  int local_58;
  QFile aQStack_54 [8];
  undefined *local_4c [2];
  undefined1 *local_44;
  undefined1 *puStack_40;
  undefined *local_3c;
  undefined *puStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  qgetenv((char *)&local_68);
  if (*(size_t *)(local_68 + 4) != 0) {
    sVar2 = 0;
    __s = (char *)(local_68 + *(int *)(local_68 + 0xc));
    do {
      if (__s[sVar2] == '\0') break;
      sVar2 = sVar2 + 1;
    } while (*(size_t *)(local_68 + 4) != sVar2);
    if (sVar2 == 0xffffffff) {
      sVar2 = strlen(__s);
    }
    QString::fromLocal8Bit_helper((QString *)&local_3c,__s,sVar2);
    QFile::QFile(aQStack_54,(QString *)&local_3c);
    FUN_414d7bdc((QString *)&local_3c);
    iVar1 = QFile::open(aQStack_54,0x11);
    if (iVar1 != 0) {
      QTextStream::QTextStream((QTextStream *)local_4c,(QIODevice *)aQStack_54);
      local_44 = QArrayData::shared_null;
      puStack_40 = QArrayData::shared_null;
      FUN_41575124(&local_44,(QTextStream *)local_4c);
      iVar1 = FUN_41574c58();
      if (iVar1 != 0) {
        local_3c = (undefined *)0x1;
        puStack_38 = (undefined1 *)0x10c;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qloggingregistry.cpp"
        ;
        local_30 = "init";
        local_2c = "qt.core.logging";
        QFile::fileName();
        QDir::toNativeSeparators(aQStack_5c,(QString *)&local_60);
        QString::toUtf8_helper((QString *)&local_58,(QString *)aQStack_5c);
        QMessageLogger::debug
                  ((char *)&local_3c,"Loading \"%s\" ...",*(int *)(local_58 + 0xc) + local_58);
        FUN_414d7bbc((QString *)&local_58);
        FUN_414d7bdc(aQStack_5c);
        FUN_414d7bdc((QString *)&local_60);
      }
      FUN_41575a62((QString *)&local_3c,&puStack_40);
      uVar3 = *(undefined4 *)(param_1 + 8);
      *(undefined **)(param_1 + 8) = local_3c;
      local_3c = (undefined *)uVar3;
      FUN_41575a62((QString *)&local_58,param_1 + 8);
      FUN_41575a04((QString *)&local_58);
      FUN_41575a04((QString *)&local_3c);
      FUN_41575a1a(&local_44);
      QTextStream::~QTextStream((QTextStream *)local_4c);
    }
    QFile::~QFile(aQStack_54);
  }
  qgetenv((char *)&local_64);
  if (*(int *)(local_64 + 4) != 0) {
    QTextStream::QTextStream((QTextStream *)&local_44,&local_64,1);
    local_3c = QArrayData::shared_null;
    puStack_38 = QArrayData::shared_null;
    local_4c[0] = &DAT_416849f0;
    QString::operator=((QString *)&local_3c,(QString *)local_4c);
    FUN_414d7bdc((QString *)local_4c);
    FUN_41575124((QString *)&local_3c,(QTextStream *)&local_44);
    FUN_41575a62((QString *)local_4c,&puStack_38);
    FUN_41575ce8(param_1 + 8,(QString *)local_4c);
    FUN_41575a04((QString *)local_4c);
    FUN_41575a1a((QString *)&local_3c);
    QTextStream::~QTextStream((QTextStream *)&local_44);
  }
  local_3c = &DAT_41684a0c;
  QStandardPaths::locate((QStandardPaths *)&local_60,0x10,(QString *)&local_3c,0);
  FUN_414d7bdc((QString *)&local_3c);
  if (*(int *)(local_60 + 4) != 0) {
    QFile::QFile(aQStack_54,(QString *)&local_60);
    iVar1 = QFile::open(aQStack_54,0x11);
    if (iVar1 != 0) {
      QTextStream::QTextStream((QTextStream *)local_4c,(QIODevice *)aQStack_54);
      local_44 = QArrayData::shared_null;
      puStack_40 = QArrayData::shared_null;
      FUN_41575124(&local_44,(QTextStream *)local_4c);
      iVar1 = FUN_41574c58();
      if (iVar1 != 0) {
        local_3c = (undefined *)0x1;
        puStack_38 = (undefined1 *)0x124;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qloggingregistry.cpp"
        ;
        local_30 = "init";
        local_2c = "qt.core.logging";
        QDir::toNativeSeparators(aQStack_5c,(QString *)&local_60);
        QString::toUtf8_helper((QString *)&local_58,(QString *)aQStack_5c);
        QMessageLogger::debug
                  ((char *)&local_3c,"Loading \"%s\" ...",*(int *)(local_58 + 0xc) + local_58);
        FUN_414d7bbc((QString *)&local_58);
        FUN_414d7bdc(aQStack_5c);
      }
      FUN_41575a62((QString *)&local_58,&puStack_40);
      iVar1 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = local_58;
      local_58 = iVar1;
      FUN_41575a62((QString *)&local_3c,param_1 + 4);
      FUN_41575a04((QString *)&local_3c);
      FUN_41575a04((QString *)&local_58);
      FUN_41575a1a(&local_44);
      QTextStream::~QTextStream((QTextStream *)local_4c);
    }
    QFile::~QFile(aQStack_54);
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 4) != 0) || (*(int *)(*(int *)(param_1 + 4) + 4) != 0)) {
    FUN_414de02c((QString *)&local_3c,param_1);
    FUN_415753c4(param_1);
    FUN_41574c94((QString *)&local_3c);
  }
  FUN_414d7bdc((QString *)&local_60);
  FUN_414d7bbc(&local_64);
  FUN_414d7bbc(&local_68);
  return;
}
