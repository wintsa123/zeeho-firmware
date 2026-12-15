// 功能：析构 ExeSvcControl 对象。
// 名称：~ExeSvcControl
// 地址：0x421e5e68
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::~ExeSvcControl() */

ExeSvcControl * __thiscall ExeSvcControl::~ExeSvcControl(ExeSvcControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_421fafbc;
  local_24 = 1;
  uStack_20 = 0x41;
  local_1c = "src/exesvc_svc.cpp";
  local_18 = "virtual ExeSvcControl::~ExeSvcControl()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"~ExeSvcControl");
  QDebug::~QDebug(aQStack_28);
  QSharedPointer<_ResumeActivityInfo>::~QSharedPointer
            ((QSharedPointer<_ResumeActivityInfo> *)(this + 0x14));
  QSharedPointer<_ResumeActivityInfo>::~QSharedPointer
            ((QSharedPointer<_ResumeActivityInfo> *)(this + 0xc));
  QObject::~QObject((QObject *)this);
  return this;
}
