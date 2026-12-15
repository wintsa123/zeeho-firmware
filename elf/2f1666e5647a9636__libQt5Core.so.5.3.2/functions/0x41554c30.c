// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QFile::open、QIODevice::isOpen、QFileDevice::unsetError、QMessageLogger::warning、QAbstractFileEngine::error，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：open
// 地址：0x41554c30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::open(QFlags<QIODevice::OpenModeFlag>) */

int __thiscall QFile::open(QFile *this,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_34 [4];
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar6 = *(int **)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if (iVar1 == 0) {
    if ((int)(param_2 << 0x1d) < 0) {
      param_2 = param_2 | 2;
    }
    QFileDevice::unsetError();
    if ((param_2 & 3) == 0) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = 'm';
      local_2c[5] = '\x03';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfile.cpp";
      local_20 = "virtual bool QFile::open(QIODevice::OpenMode)";
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QIODevice::open: File access not specified");
      iVar1 = 0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar6 + 0x14))(piVar6);
      iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_2 | 0x20);
      if (iVar1 == 0) {
        iVar3 = QAbstractFileEngine::error((QAbstractFileEngine *)piVar6[0x20]);
        if (iVar3 == 8) {
          iVar3 = 5;
        }
        QAbstractFileEngine::errorString();
        FUN_41555b04(piVar6,iVar3,local_2c);
        FUN_414d7bdc(local_2c);
      }
      else {
        QIODevice::open((QIODevice *)this,param_2);
        if ((int)(param_2 << 0x1d) < 0) {
          pcVar5 = *(code **)(*(int *)this + 0x44);
          uVar7 = (**(code **)(*(int *)this + 0x40))(this);
          uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
          (*pcVar5)(this,uVar4,(int)uVar7,uVar4);
        }
      }
    }
  }
  else {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'e';
    local_2c[5] = '\x03';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfile.cpp";
    local_20 = "virtual bool QFile::open(QIODevice::OpenMode)";
    local_1c = "default";
    (**(code **)(*(int *)this + 0x70))(auStack_34,this);
    FUN_414d7b6e(&local_30,auStack_34);
    QMessageLogger::warning
              (local_2c,"QFile::open: File (%s) already open",*(int *)(local_30 + 0xc) + local_30);
    FUN_414d7bbc(&local_30);
    FUN_414d7bdc(auStack_34);
    iVar1 = 0;
  }
  return iVar1;
}
