// 功能：取通话时长：先构造空 QString，持有 Api_BtPhone 实例时调用 api_getCalltime 填充结果并记录日志后返回。
// 名称：dashclutorModule_btPhoneGetCalltime
// 地址：0x2a190
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btPhoneGetCalltime() */

void DashClustorModule::dashclutorModule_btPhoneGetCalltime(void)

{
  QString *in_r0;
  QDebug *pQVar1;
  int in_r1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = *(int *)(in_r1 + 0x4cc);
  *(undefined4 **)in_r0 = &QArrayData::shared_null;
  if (iVar2 != 0) {
    Api_BtPhone::api_getCalltime();
    uVar3 = *(undefined4 *)in_r0;
    *(undefined4 *)in_r0 = local_2c;
    local_2c = uVar3;
    QString::~QString((QString *)&local_2c);
  }
  local_2c = 1;
  uStack_28 = 0x1bd;
  local_24 = "dashclustormodule.cpp";
  local_20 = "QString DashClustorModule::dashclutorModule_btPhoneGetCalltime()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"dashclutorModule_btPhoneGetCalltime");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1bd);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"str_calltime:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,in_r0);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  return;
}
