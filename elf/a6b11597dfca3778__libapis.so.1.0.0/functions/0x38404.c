// 功能：OTAControl::upgradeSystem()：若 GEMINI_PACK.BIN 存在，构造 CFCP 升级帧（0xFE 0x5A 0xAA 0xA5 + 升级命令 + 长度/序列字段 + 校验和），属性设置 persist.sys.upgrade 并通过 DataSaveControl 保存 persist.sys.TBOX_newVersion=0，调用 start_upgrade 后最多 3 次打开 /dev/cfmoto_cfcp 并 ioctl(0x4544) 下发；失败打印 errno。
// 名称：upgradeSystem
// 地址：0x38404
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::upgradeSystem() */

void __thiscall OTAControl::upgradeSystem(OTAControl *this)

{
  undefined1 uVar1;
  int iVar2;
  QDebug *pQVar3;
  int __fd;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  QString aQStack_100048 [4];
  undefined4 *puStack_100044;
  undefined4 uStack_100040;
  undefined4 uStack_10003c;
  char *pcStack_100038;
  char *pcStack_100034;
  char *pcStack_100030;
  byte abStack_100028 [4];
  uchar auStack_100024 [4];
  char *pcStack_100020;
  char *pcStack_10001c;
  char *pcStack_100018;

  iVar2 = access("/media/flash/userdata/GEMINI_PACK.BIN",4);
  if (iVar2 == 0) {
    memset(abStack_100028,0,0x100000);
    abStack_100028[0] = 0xfe;
    abStack_100028[1] = 0x5a;
    abStack_100028[2] = 0xaa;
    abStack_100028[3] = 0xa5;
    builtin_memcpy(auStack_100024,"\x10\x02r\x02",4);
    pcStack_100020 = (char *)0x40101;
    pcStack_10001c = (char *)0x1;
    uVar1 = CFCP_Frame_Checksum(this,auStack_100024,0xc);
    uStack_100040 = 1;
    uStack_10003c = 0x6e7;
    pcStack_100038 = "otactrl/otacontrol.cpp";
    pcStack_100034 = "void OTAControl::upgradeSystem()";
    pcStack_100030 = "default";
    pcStack_100018 = (char *)CONCAT31(0x5a55a5,uVar1);
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_100044,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    QDebug::operator<<(pQVar3,"cfcp MSG: ");
    QDebug::~QDebug((QDebug *)&puStack_100044);
    iVar2 = 0;
    pbVar7 = abStack_100028;
    do {
      uStack_100040 = 1;
      uStack_10003c = 0x6e9;
      pcStack_100038 = "otactrl/otacontrol.cpp";
      pcStack_100034 = "void OTAControl::upgradeSystem()";
      pcStack_100030 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_100044,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"0x  ");
      QDebug::operator<<(pQVar3,(uint)*pbVar7);
      iVar2 = iVar2 + 1;
      QDebug::~QDebug((QDebug *)&puStack_100044);
      pbVar7 = pbVar7 + 1;
    } while (iVar2 != 0x14);
    uStack_100040 = 1;
    uStack_10003c = 0x6ec;
    pcStack_100038 = "otactrl/otacontrol.cpp";
    pcStack_100034 = "void OTAControl::upgradeSystem()";
    pcStack_100030 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_100044,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    QDebug::operator<<(pQVar3,"set upgraded prop.\n");
    QDebug::~QDebug((QDebug *)&puStack_100044);
    property_set("persist.sys.upgrade",&DAT_0005d0a8);
    QString::QString(aQStack_100048,"persist.sys.TBOX_newVersion");
    QVariant::QVariant((QVariant *)&uStack_100040,0);
    puStack_100044 = &QArrayData::shared_null;
    DataSaveControl::saveSettingData
              (aQStack_100048,(QVariant *)&uStack_100040,(QString *)&puStack_100044);
    QString::~QString((QString *)&puStack_100044);
    QVariant::~QVariant((QVariant *)&uStack_100040);
    QString::~QString(aQStack_100048);
    start_upgrade(this);
    QThread::sleep(3);
    iVar2 = 3;
    do {
      __fd = open64("/dev/cfmoto_cfcp",2);
      if (__fd < 0) {
        uStack_100040 = 1;
        uStack_10003c = 0x6f4;
        pcStack_100038 = "otactrl/otacontrol.cpp";
        pcStack_100034 = "void OTAControl::upgradeSystem()";
        pcStack_100030 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_100044,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Can\'t open");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"/dev/cfmoto_cfcp");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"  fd ");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,__fd);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,", reason: ");
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        QDebug::operator<<(pQVar3,pcVar5);
        QDebug::~QDebug((QDebug *)&puStack_100044);
      }
      iVar6 = ioctl(__fd,0x4544,abStack_100028);
      close(__fd);
      if (iVar6 == 0) {
        return;
      }
      uStack_100040 = 1;
      uStack_10003c = 0x6f9;
      pcStack_100038 = "otactrl/otacontrol.cpp";
      pcStack_100034 = "void OTAControl::upgradeSystem()";
      pcStack_100030 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&puStack_100044,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"FAILED: ");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"upgradeSystem");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ioctl failed(");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar6);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"), reason ");
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      QDebug::operator<<(pQVar3,pcVar5);
      QDebug::~QDebug((QDebug *)&puStack_100044);
      QThread::sleep(1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    abStack_100028[0] = 1;
    abStack_100028[1] = 0;
    abStack_100028[2] = 0;
    abStack_100028[3] = 0;
    auStack_100024[0] = '\x02';
    auStack_100024[1] = '\a';
    auStack_100024[2] = '\0';
    auStack_100024[3] = '\0';
    pcStack_100020 = "otactrl/otacontrol.cpp";
    pcStack_10001c = "void OTAControl::upgradeSystem()";
    pcStack_100018 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_100040,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    QDebug::operator<<(pQVar3,"no system upgrade file,error!");
    QDebug::~QDebug((QDebug *)&uStack_100040);
  }
  return;
}
