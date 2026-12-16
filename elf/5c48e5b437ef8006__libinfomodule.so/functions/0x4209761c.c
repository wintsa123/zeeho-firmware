// 功能：InfoModule 初始化：创建 InfoModuleImpl 并连接其 entryChangedSig 信号。
// 名称：initial
// 地址：0x4209761c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::initial() */

undefined4 __thiscall InfoModule::initial(InfoModule *this)

{
  QDebug *pQVar1;
  InfoModuleImpl *this_00;
  QObject *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x1e;
  local_2c = "infomodule.cpp";
  local_28 = "int InfoModule::initial()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  QDebug::operator<<(pQVar1,0x1e);
  QDebug::~QDebug(aQStack_38);
  this_00 = operator_new(0x2c);
  InfoModuleImpl::InfoModuleImpl(this_00,this);
  pQVar2 = operator_new(0x10);
  *(InfoModuleImpl **)(pQVar2 + 0xc) = this_00;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<InfoModuleImpl,QtSharedPointer::NormalDeleter>::deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_00,0));
  iVar3 = *(int *)(this + 0xc);
  *(InfoModuleImpl **)(this + 8) = this_00;
  *(QObject **)(this + 0xc) = pQVar2;
  if (iVar3 != 0) {
    FUN_4209722c();
  }
  if (*(int *)(this + 8) == 0) {
    local_34 = 1;
    uStack_30 = 0x22;
    local_2c = "infomodule.cpp";
    local_28 = "int InfoModule::initial()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x22);
    QDebug::operator<<(pQVar1,"mImpl is null.");
    QDebug::~QDebug(aQStack_38);
    uVar4 = 0xffffffff;
  }
  else {
    QObject::connect((Connection *)&local_34,*(int *)(this + 8),
                     "2entryChangedSig(QString, QVariant)",this,
                     "2entryChangedSig(QString, QVariant)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
    uVar4 = 0;
  }
  return uVar4;
}
