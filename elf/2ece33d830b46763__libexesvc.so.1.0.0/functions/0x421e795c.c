// 功能：ExeSvcControl::directStageRun：记录线程与时间后启动 pfc 服务，依次用 property_set(“ctl.start”, ...) 拉起 logserver、nwserver、startAp_p2pl、bluetooth_server，置 ro.sdkstep0.start=1、拉起 asserver；随后最多 10 次读取 /media/flash/nvm/btlib.ini 判断蓝牙库为 BW2231 或 RG450(RG450 时再启动 gocsdk_server)；读取环境变量 SDK_STEP1_START 按分号拆分并最多约 1001×10ms 等待各服务 running；最后检测停止标志，未停止则加载 directstage 的 activity/module 插件、调用模块管理器并发出 stageReady(1)，否则调用 stopped。
// 名称：directStageRun
// 地址：0x421e795c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::directStageRun() */

void __thiscall ExeSvcControl::directStageRun(ExeSvcControl *this)

{
  QDebug *pQVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  QString aQStack_88 [4];
  QStringList aQStack_84 [4];
  QDebug aQStack_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  QDebug aQStack_74 [4];
  int *local_70;
  undefined4 local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  char *local_54;
  char *local_50;
  char *local_4c;

  local_5c = (undefined4 *)0x1;
  local_58 = 0x18a;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_7c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"exeSvcControl thread ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"directStageRun");
  pvVar2 = (void *)QThread::currentThreadId();
  QTextStream::operator<<(*(QTextStream **)pQVar1,pvVar2);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::QDebug(aQStack_74,pQVar1);
  local_78 = QTime::currentTime();
  operator<<((QDebug *)&local_70,aQStack_74,&local_78);
  QDebug::~QDebug((QDebug *)&local_70);
  QDebug::~QDebug(aQStack_74);
  QDebug::~QDebug((QDebug *)&local_7c);
  pfc_server_start(this);
  local_5c = (undefined4 *)0x1;
  local_58 = 0x1a0;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start logserver");
  QDebug::~QDebug((QDebug *)&local_70);
  property_set("ctl.start","logserver");
  QThread::currentThread();
  QThread::msleep(600);
  local_5c = (undefined4 *)0x1;
  local_58 = 0x1a4;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start nwserver");
  QDebug::~QDebug((QDebug *)&local_70);
  property_set("ctl.start","nwserver");
  QThread::currentThread();
  QThread::msleep(0x4b0);
  local_5c = (undefined4 *)0x1;
  local_58 = 0x1a8;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start startAp_p2pl");
  QDebug::~QDebug((QDebug *)&local_70);
  property_set("ctl.start","startAp_p2pl");
  QThread::currentThread();
  QThread::msleep(800);
  local_5c = (undefined4 *)0x1;
  local_58 = 0x1ac;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start bluetooth_server");
  QDebug::~QDebug((QDebug *)&local_70);
  property_set("ctl.start","bluetooth_server");
  QThread::currentThread();
  QThread::msleep(0x4b0);
  local_5c = (undefined4 *)0x1;
  local_58 = 0x1b8;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: ro.sdkstep0.start =1");
  QDebug::~QDebug((QDebug *)&local_70);
  property_set("ro.sdkstep0.start","1");
  QThread::currentThread();
  QThread::msleep(0x4b0);
  local_5c = (undefined4 *)0x1;
  local_58 = 0x1bc;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start asserver");
  iVar5 = 0;
  QDebug::~QDebug((QDebug *)&local_70);
  property_set("ctl.start","asserver");
  QThread::currentThread();
  QThread::msleep(500);
  do {
    iVar3 = open64("/media/flash/nvm/btlib.ini",0);
    local_5c = (undefined4 *)0x1;
    if (iVar3 < 0) {
      local_58 = 0x1c6;
      local_54 = "src/exesvc_svc.cpp";
      local_50 = "void ExeSvcControl::directStageRun()";
      local_4c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1c6);
      QDebug::operator<<(pQVar1,"open /media/flash/nvm/btlib.ini failue.");
      QDebug::~QDebug((QDebug *)&local_70);
      QThread::currentThread();
      QThread::msleep(0x4b0);
    }
    else {
      local_58 = 0x1ca;
      local_54 = "src/exesvc_svc.cpp";
      local_50 = "void ExeSvcControl::directStageRun()";
      local_4c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ca);
      QDebug::operator<<(pQVar1,"open /media/flash/nvm/btlib.ini success...");
      QDebug::~QDebug((QDebug *)&local_70);
      read(iVar3,(QString *)&local_5c,0x32);
      pcVar4 = strstr((char *)&local_5c,"/usr/local/lib/BW2231");
      if (pcVar4 != (char *)0x0) {
        local_70 = (int *)0x1;
        local_6c = 0x1cf;
        local_68 = "src/exesvc_svc.cpp";
        local_64 = "void ExeSvcControl::directStageRun()";
        local_60 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        QDebug::operator<<(pQVar1,"BTLIBCONFIG is BW2231");
        QDebug::~QDebug(aQStack_74);
        break;
      }
      pcVar4 = strstr((char *)&local_5c,"/usr/local/lib/RG450");
      local_70 = (int *)0x1;
      if (pcVar4 != (char *)0x0) {
        local_6c = 0x1d2;
        local_68 = "src/exesvc_svc.cpp";
        local_64 = "void ExeSvcControl::directStageRun()";
        local_60 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        QDebug::operator<<(pQVar1,"BTLIBCONFIG is RG450");
        QDebug::~QDebug(aQStack_74);
        local_70 = (int *)0x1;
        local_6c = 0x1d3;
        local_68 = "src/exesvc_svc.cpp";
        local_64 = "void ExeSvcControl::directStageRun()";
        local_60 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
        QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start gocsdk");
        QDebug::~QDebug(aQStack_74);
        property_set("ctl.start","gocsdk_server");
        QThread::currentThread();
        QThread::msleep(0x4b0);
        break;
      }
      local_6c = 0x1d8;
      local_68 = "src/exesvc_svc.cpp";
      local_64 = "void ExeSvcControl::directStageRun()";
      local_60 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1d8);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"no exist /media/flash/nvm/btlib.ini,retry...");
      QDebug::operator<<(pQVar1,iVar5);
      QDebug::~QDebug(aQStack_74);
      QThread::currentThread();
      QThread::msleep(0x4b0);
      close(iVar3);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 10);
  QProcessEnvironment::systemEnvironment();
  QString::QString((QString *)&local_70,"SDK_STEP1_START");
  local_5c = &QArrayData::shared_null;
  QProcessEnvironment::value(aQStack_88,(QString *)aQStack_74);
  QString::~QString((QString *)&local_5c);
  QString::~QString((QString *)&local_70);
  QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)aQStack_74);
  QString::QString((QString *)&local_5c,";");
  QString::split(aQStack_84,aQStack_88,(QString *)&local_5c,0,1);
  iVar5 = 0x3e9;
  QString::~QString((QString *)&local_5c);
  do {
    if (((int)((uint)(byte)this[8] << 0x1f) < 0) ||
       (iVar3 = _checkServiceState(this,aQStack_84), iVar3 != 0)) goto LAB_421e8034;
    QThread::msleep(10);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_5c = (undefined4 *)0x1;
  local_58 = 0x23b;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"Direct Stage is still waiting for server running.plz check.");
  QDebug::~QDebug((QDebug *)&local_70);
LAB_421e8034:
  local_5c = (undefined4 *)0x1;
  local_58 = 0x240;
  local_54 = "src/exesvc_svc.cpp";
  local_50 = "void ExeSvcControl::directStageRun()";
  local_4c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_70,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"ExeSvcControl::directStageRun: start newuirender");
  QDebug::~QDebug((QDebug *)&local_70);
  if ((int)((uint)(byte)this[8] << 0x1f) < 0) {
    stopped(this);
  }
  else {
    QString::QString((QString *)&local_5c,"/application/lib/activity/directstage");
    loadActivityPlugins(this,(QString *)&local_5c,true);
    QString::~QString((QString *)&local_5c);
    QString::QString((QString *)&local_5c,"/application/lib/module/directstage");
    loadModulePlugins(this,(QString *)&local_5c,true);
    QString::~QString((QString *)&local_5c);
    spappframework::ModuleManager::self();
    (**(code **)(*local_70 + 0x3c))(local_70,0);
    local_5c = (undefined4 *)0x1;
    local_58 = 0x264;
    local_54 = "src/exesvc_svc.cpp";
    local_50 = "void ExeSvcControl::directStageRun()";
    local_4c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_80,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"emit direct stage ready ");
    QDebug::QDebug((QDebug *)&local_78,pQVar1);
    local_7c = QTime::currentTime();
    operator<<(aQStack_74,(QDebug *)&local_78,&local_7c);
    QDebug::~QDebug(aQStack_74);
    QDebug::~QDebug((QDebug *)&local_78);
    QDebug::~QDebug(aQStack_80);
    stageReady(this,1);
    QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleManager> *)&local_70);
  }
  QList<QString>::~QList((QList<QString> *)aQStack_84);
  QString::~QString(aQStack_88);
  return;
}
