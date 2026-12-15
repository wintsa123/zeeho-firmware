// 功能：InstanceElecConsume::WritePoint：把坐标点格式化为 "x,y;" 字符串并写入 QFile(this+0x10)，成功时 flush 并打印 WHITE 日志，失败打印 ERROR 日志。
// 名称：WritePoint
// 地址：0x182924
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::WritePoint(QPoint) */

void InstanceElecConsume::WritePoint(int param_1,int param_2,int param_3)

{
  QString *pQVar1;
  undefined4 *puVar2;
  QDebug *pQVar3;
  longlong lVar4;
  RefCount *local_40;
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  QString::number((int)aQStack_3c,param_2);
  pQVar1 = (QString *)QString::append(aQStack_3c,",");
  QString::number((int)&local_38,param_3);
  pQVar1 = (QString *)QString::append(pQVar1);
  puVar2 = (undefined4 *)QString::append(pQVar1,";");
  local_40 = (RefCount *)*puVar2;
  QtPrivate::RefCount::ref(local_40);
  QString::~QString((QString *)&local_38);
  QString::~QString(aQStack_3c);
  QString::toStdString_abi_cxx11_();
  lVar4 = QIODevice::write((char *)(param_1 + 0x10),(longlong)*(int *)(local_40 + 4));
  std::__cxx11::string::_M_dispose();
  if (lVar4 == *(int *)(local_40 + 4)) {
    QFileDevice::flush();
    local_34 = 0xd6;
    local_38 = 1;
    local_30 =
    "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/Menu/ZeehoSet/PkwhDataInfo.h"
    ;
    local_2c = "void InstanceElecConsume::WritePoint(QPoint)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_3c,"InstanceElecConsume");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"WritePoint");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xd6);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"WHITE");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"/media/flash/userdata/currPKW.txt");
    QDebug::operator<<(pQVar3,"write");
  }
  else {
    local_34 = 0xd9;
    local_38 = 1;
    local_30 =
    "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/Menu/ZeehoSet/PkwhDataInfo.h"
    ;
    local_2c = "void InstanceElecConsume::WritePoint(QPoint)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_3c,"InstanceElecConsume");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"WritePoint");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xd9);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ERROR");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"/media/flash/userdata/currPKW.txt");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"write");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(local_40 + 4));
    QTextStream::operator<<(*(QTextStream **)pQVar3,lVar4);
    pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
    QDebug::operator<<(pQVar3,(QString *)&local_40);
  }
  QDebug::~QDebug((QDebug *)aQStack_3c);
  QString::~QString((QString *)&local_40);
  return;
}
