// 功能：实现 copy：复制、移动或整理数据；调用 QFile::copy、QMessageLogger::warning、QFile、exists、FUN_41555a3c，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_41555882，根据条件分支处理。
// 名称：copy
// 地址：0x41555674
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::copy(QString const&) */

int __thiscall QFile::copy(QFile *this,QString *param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QFile *this_00;
  undefined4 uVar5;
  int *piVar6;
  longlong lVar7;
  longlong lVar8;
  int local_1050;
  undefined4 uStack_103c;
  QFileInfo aQStack_1038 [4];
  QDir aQStack_1034 [4];
  QTemporaryFile aQStack_1030 [8];
  undefined4 local_1028;
  undefined4 uStack_1024;
  char *local_1020;
  char *local_101c;
  char *local_1018;

  piVar6 = *(int **)(this + 4);
  if (*(int *)(piVar6[0x2d] + 4) == 0) {
    local_1028 = 1;
    uStack_1024 = 0x2ec;
    local_1020 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfile.cpp";
    local_101c = "bool QFile::copy(const QString&)";
    local_1018 = "default";
    QMessageLogger::warning((char *)&local_1028,"QFile::copy: Empty or null file name");
    return 0;
  }
  QFile((QFile *)&local_1028,param_1);
  iVar2 = exists();
  ~QFile((QFile *)&local_1028);
  if (iVar2 != 0) {
    FUN_41555a3c((QFile *)&local_1028,"Destination file exists",0,0xffffffff);
    FUN_41555b04(piVar6,0xe,(QFile *)&local_1028);
    FUN_414d7bdc((QFile *)&local_1028);
    return 0;
  }
  QFileDevice::unsetError();
  (**(code **)(*(int *)this + 0x38))(this);
  iVar2 = QFileDevice::error((QFileDevice *)this);
  if (iVar2 != 0) {
    return 0;
  }
  piVar3 = (int *)(**(code **)(*piVar6 + 0x14))(piVar6);
  iVar2 = (**(code **)(*piVar3 + 0x2c))(piVar3,param_1);
  if (iVar2 != 0) {
    QFileDevice::unsetError();
    return iVar2;
  }
  iVar2 = (**(code **)(*(int *)this + 0x34))(this,1);
  if (iVar2 == 0) {
    FUN_41555a3c(aQStack_1030,"Cannot open %1 for input",0,0xffffffff);
    QString::arg((QFile *)&local_1028,aQStack_1030,piVar6 + 0x2d,0,0x20);
    FUN_41555b04(piVar6,0xe,(QFile *)&local_1028);
    FUN_414d7bdc((QFile *)&local_1028);
    FUN_414d7bdc(aQStack_1030);
    return 0;
  }
  this_00 = (QFile *)aQStack_1038;
  uStack_103c = QString::fromLatin1_helper("%1/qt_temp.XXXXXX",0x11);
  QFileInfo::QFileInfo((QFileInfo *)this_00,param_1);
  QFileInfo::path();
  QString::arg((QFile *)&local_1028,&uStack_103c,aQStack_1034,0,0x20);
  QTemporaryFile::QTemporaryFile(aQStack_1030,(QString *)&local_1028);
  FUN_414d7bdc((QFile *)&local_1028);
  FUN_414d7bdc(aQStack_1034);
  QFileInfo::~QFileInfo((QFileInfo *)this_00);
  iVar4 = QTemporaryFile::open(aQStack_1030,3);
  if (iVar4 == 0) {
    QDir::tempPath(aQStack_1034);
    QString::arg((QFile *)&local_1028,&uStack_103c,aQStack_1034,0,0x20);
    QTemporaryFile::setFileTemplate((QString *)aQStack_1030);
    FUN_414d7bdc((QFile *)&local_1028);
    FUN_414d7bdc(aQStack_1034);
    iVar4 = QTemporaryFile::open(aQStack_1030,3);
    if (iVar4 != 0) goto LAB_41555882;
    QFileDevice::close();
    (**(code **)(*(int *)this + 0x38))(this);
    FUN_41555a3c((QFile *)&local_1028,"Cannot open for output",0,0xffffffff);
    FUN_41555b04(piVar6,0xe,(QFile *)&local_1028);
    this_00 = (QFile *)&local_1028;
LAB_41555846:
    FUN_414d7bdc(this_00);
  }
  else {
LAB_41555882:
    lVar1 = 0;
    do {
      iVar4 = (**(code **)(*(int *)this + 0x48))(this);
      local_1050 = 0;
      if (iVar4 != 0) goto LAB_41555906;
      lVar7 = QIODevice::read((char *)this,0x1000);
      if ((int)((ulonglong)lVar7 >> 0x20) < (int)(uint)((int)lVar7 == 0)) {
        local_1050 = 0;
        goto LAB_41555906;
      }
      lVar1 = lVar7 + lVar1;
      lVar8 = QIODevice::write((char *)aQStack_1030,lVar7);
    } while (lVar8 == lVar7);
    (**(code **)(*(int *)this + 0x38))(this);
    FUN_41555a3c(aQStack_1034,"Failure to write block",0,0xffffffff);
    FUN_41555b04(piVar6,0xe,aQStack_1034);
    FUN_414d7bdc(aQStack_1034);
    local_1050 = iVar2;
LAB_41555906:
    lVar7 = (**(code **)(*(int *)this + 0x40))(this);
    if (lVar7 == lVar1) {
      if (local_1050 != 0) goto LAB_4155584e;
      iVar4 = rename((QFile *)aQStack_1030,param_1);
      if (iVar4 != 0) {
        QTemporaryFile::setAutoRemove(aQStack_1030,false);
        goto LAB_4155584e;
      }
      (**(code **)(*(int *)this + 0x38))(this);
      FUN_41555a3c(this_00,"Cannot create %1 for output",0,0xffffffff);
      QString::arg(aQStack_1034,this_00,param_1,0,0x20);
      FUN_41555b04(piVar6,0xe,aQStack_1034);
      FUN_414d7bdc(aQStack_1034);
      goto LAB_41555846;
    }
  }
  local_1050 = iVar2;
LAB_4155584e:
  QTemporaryFile::~QTemporaryFile(aQStack_1030);
  FUN_414d7bdc(&uStack_103c);
  if (local_1050 == 0) {
    uVar5 = (**(code **)(*(int *)this + 0x78))(this);
    setPermissions((QFile *)param_1,uVar5);
    (**(code **)(*(int *)this + 0x38))(this);
    QFileDevice::unsetError();
    return iVar2;
  }
  return 0;
}
