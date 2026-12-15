// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QSaveFile::open、QIODevice::isOpen、FUN_414d7b6e、QMessageLogger::warning、File，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_41563414，根据条件分支处理。
// 名称：open
// 地址：0x415632c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::open(QFlags<QIODevice::OpenModeFlag>) */

undefined4 __thiscall QSaveFile::open(QSaveFile *this,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  QString *pQVar8;
  undefined2 uVar9;
  QFileInfo aQStack_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar7 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if (iVar1 != 0) {
    local_3c = 1;
    local_38 = 0xbb;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsavefile.cpp";
    local_30 = "virtual bool QSaveFile::open(QIODevice::OpenMode)";
    local_2c = "default";
    (**(code **)(*(int *)this + 0x70))(aQStack_44,this);
    FUN_414d7b6e(&local_40,aQStack_44);
    QMessageLogger::warning
              ((char *)&local_3c,"QSaveFile::open: File (%s) already open",
               *(int *)(local_40 + 0xc) + local_40);
    FUN_414d7bbc(&local_40);
    FUN_414d7bdc(aQStack_44);
    return 0;
  }
  QFileDevice::unsetError();
  if ((param_2 & 3) == 0) {
    local_3c = 1;
    local_38 = 0xc0;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsavefile.cpp";
    local_30 = "virtual bool QSaveFile::open(QIODevice::OpenMode)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QSaveFile::open: Open mode not specified");
    return 0;
  }
  if ((param_2 & 5) != 0) {
    local_3c = 1;
    local_38 = 0xc5;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsavefile.cpp";
    local_30 = "virtual bool QSaveFile::open(QIODevice::OpenMode)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QSaveFile::open: Unsupported open mode 0x%x",param_2)
    ;
    return 0;
  }
  pQVar8 = (QString *)(iVar7 + 0xb4);
  QFileInfo::QFileInfo(aQStack_44,pQVar8);
  iVar1 = QFileInfo::exists(aQStack_44);
  if ((iVar1 != 0) && (iVar1 = QFileInfo::isWritable(aQStack_44), iVar1 == 0)) {
    uVar9 = 0xffff;
    QMetaObject::tr((char *)&local_40,(char *)&staticMetaObject,0x4167efc3);
    QString::arg(&local_3c,&local_40,pQVar8,0,CONCAT22(uVar9,0x20));
    FUN_41555b04(iVar7,2,&local_3c);
    FUN_414d7bdc(&local_3c);
    FUN_414d7bdc(&local_40);
    *(undefined4 *)(iVar7 + 0xb8) = 2;
    uVar4 = 0;
    goto LAB_41563414;
  }
  puVar2 = operator_new(0xc);
  FUN_41571290();
  iVar1 = puVar2[1];
  *puVar2 = &DAT_41787208;
  *(undefined2 *)(puVar2 + 2) = 0x101;
  FUN_41573570(&local_3c,pQVar8);
  uVar4 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x10) = local_3c;
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar1 + 0x14) = local_38;
  *(char **)(iVar1 + 0x18) = local_34;
  *(undefined2 *)(iVar1 + 0x1c) = local_30._0_2_;
  local_3c = uVar4;
  local_38 = uVar5;
  FUN_414d7bbc(&local_38);
  FUN_414d7bdc(&local_3c);
  if (*(char *)(puVar2 + 2) == '\0') {
    FUN_415711e8(puVar2,pQVar8);
  }
  *(undefined4 **)(iVar7 + 0x80) = puVar2;
  iVar1 = FUN_41560640(puVar2,param_2 | 0x20);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar7 + 0xbc) = 1;
    QIODevice::open((QIODevice *)this,param_2);
    iVar1 = QFileInfo::exists(aQStack_44);
    if (iVar1 != 0) {
      pcVar6 = *(code **)(*(int *)this + 0x7c);
      uVar4 = QFileInfo::permissions(aQStack_44);
      (*pcVar6)(this,uVar4);
    }
LAB_4156355a:
    uVar4 = 1;
    goto LAB_41563414;
  }
  iVar1 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(iVar7 + 0x80));
  if ((*(char *)(iVar7 + 0xbd) == '\0') || (iVar1 != 5)) {
LAB_415634fc:
    if (iVar1 == 8) goto LAB_41563502;
  }
  else {
    piVar3 = __errno_location();
    if (*piVar3 == 0xd) {
      if (*(int **)(iVar7 + 0x80) != (int *)0x0) {
        (**(code **)(**(int **)(iVar7 + 0x80) + 4))();
      }
      piVar3 = (int *)QAbstractFileEngine::create(pQVar8);
      iVar1 = *piVar3;
      *(int **)(iVar7 + 0x80) = piVar3;
      iVar1 = (**(code **)(iVar1 + 8))(piVar3,param_2 | 0x20);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar7 + 0xbc) = 0;
        QIODevice::open((QIODevice *)this,param_2);
        goto LAB_4156355a;
      }
      iVar1 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(iVar7 + 0x80));
      goto LAB_415634fc;
    }
LAB_41563502:
    iVar1 = 5;
  }
  QAbstractFileEngine::errorString();
  FUN_41555b04(iVar7,iVar1,&local_3c);
  FUN_414d7bdc(&local_3c);
  if (*(int **)(iVar7 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(iVar7 + 0x80) + 4))();
  }
  *(undefined4 *)(iVar7 + 0x80) = 0;
  uVar4 = 0;
LAB_41563414:
  QFileInfo::~QFileInfo(aQStack_44);
  return uVar4;
}
