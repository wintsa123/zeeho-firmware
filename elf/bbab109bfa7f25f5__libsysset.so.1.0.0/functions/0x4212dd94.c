// 功能：FirstFrameMonitor：检查 FlushDoneState。
// 名称：checkFlushDoneState
// 地址：0x4212dd94
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::checkFlushDoneState() */

void __thiscall FirstFrameMonitor::checkFlushDoneState(FirstFrameMonitor *this)

{
  undefined4 *puVar1;
  QDebug *pQVar2;
  QTextStream *pQVar3;
  int iVar4;
  undefined4 local_58;
  undefined4 *local_54;
  QDebug aQStack_50 [4];
  QFile aQStack_4c [8];
  QTextStream aQStack_44 [8];
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (undefined4 *)QString::fromAscii_helper("/proc/fb_mon",0xc);
  QFile::QFile(aQStack_4c,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QFile::open(aQStack_4c,1);
  local_58 = QString::fromAscii_helper("flush_done: yes",0xf);
  QTextStream::QTextStream(aQStack_44,(QIODevice *)aQStack_4c);
  local_54 = &QArrayData::shared_null;
  QTextStream::readAll();
  puVar1 = local_3c;
  local_3c = local_54;
  local_54 = puVar1;
  QString::~QString((QString *)&local_3c);
  local_3c = (undefined4 *)0x1;
  uStack_38 = 0x34;
  local_34 = "src/firstframemonitor.cpp";
  local_30 = "void FirstFrameMonitor::checkFlushDoneState()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[FSM]");
  pQVar3 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar2,'\"');
  pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(QString *)&local_54);
  QTextStream::operator<<(pQVar3,'\"');
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug(aQStack_50);
  QFileDevice::close();
  iVar4 = QString::indexOf((QString *)&local_54,&local_58,0,1);
  if ((iVar4 != -1) && (this[8] == (FirstFrameMonitor)0x0)) {
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0x3d;
    local_34 = "src/firstframemonitor.cpp";
    local_30 = "void FirstFrameMonitor::checkFlushDoneState()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[FSM]");
    QDebug::operator<<(pQVar2,"UI flush done");
    QDebug::~QDebug(aQStack_50);
    this[8] = (FirstFrameMonitor)0x1;
    procFlushDone(this);
  }
  QString::~QString((QString *)&local_54);
  QTextStream::~QTextStream(aQStack_44);
  QString::~QString((QString *)&local_58);
  QFile::~QFile(aQStack_4c);
  return;
}
