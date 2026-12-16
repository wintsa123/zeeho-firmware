// 功能：RideDataInfo：读取 DataFromFile。
// 名称：readDataFromFile
// 地址：0x12ded4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::readDataFromFile() */

void __thiscall RideDataInfo::readDataFromFile(RideDataInfo *this)

{
  int iVar1;
  QDebug *pQVar2;
  uint uVar3;
  uint uVar4;
  uint *local_4c;
  QDebug aQStack_48 [4];
  QString aQStack_44 [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QList<RideInfo_t>::clear();
  *(undefined4 *)(this + 0x90) = 4;
  QString::QString(aQStack_44,"/media/flash/userdata/rideData.txt");
  QFile::QFile((QFile *)&local_3c,aQStack_44);
  iVar1 = QFile::exists();
  QFile::~QFile((QFile *)&local_3c);
  QString::~QString(aQStack_44);
  if (iVar1 != 0) {
    QString::QString((QString *)&local_3c,"/media/flash/userdata/rideData.txt");
    QFile::QFile((QFile *)aQStack_44,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    iVar1 = QFile::open(aQStack_44,1);
    if (iVar1 != 0) {
      QIODevice::readAll();
      uVar4 = local_4c[1];
      uVar3 = uVar4 / 0x144;
      local_3c = 1;
      uStack_38 = 0x65;
      local_34 = "../Menu/ZeehoSet/RideDataInfo.h";
      local_30 = "void RideDataInfo::readDataFromFile()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"RideDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"readDataFromFile");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x65);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar4);
      QDebug::operator<<(pQVar2,uVar3);
      QDebug::~QDebug(aQStack_48);
      if ((1 < *local_4c) || (local_4c[3] != 0x10)) {
        if (*local_4c == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 0;
        }
        if (*(char *)((int)local_4c + 0xb) < '\0') {
          uVar4 = uVar4 | 1;
        }
        QByteArray::reallocData((QByteArray *)&local_4c,local_4c[1] + 1,uVar4);
      }
      uVar4 = local_4c[3];
      QList<RideInfo_t>::clear();
      SetRideInfo(this,(RIDE_INFO *)(uVar4 + (int)local_4c),uVar3);
      QFileDevice::close();
      QByteArray::~QByteArray((QByteArray *)&local_4c);
    }
    QFile::~QFile((QFile *)aQStack_44);
  }
  return;
}
