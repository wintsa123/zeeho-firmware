// 功能：析构 ActivityProperty 对象。
// 名称：~ActivityProperty
// 地址：0x41fa2a50
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityProperty::~ActivityProperty() */

ActivityProperty * __thiscall
spappframework::ActivityProperty::~ActivityProperty(ActivityProperty *this)

{
  bool bVar1;
  QDebug *pQVar2;
  int *piVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined **)this = &DAT_41fbd118;
  local_2c = 1;
  uStack_28 = 0x40;
  local_24 = "core/activitymanager/activityproperty.cpp";
  local_20 = "virtual spappframework::ActivityProperty::~ActivityProperty()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ActivityProperty]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  QTextStream::operator<<(*(QTextStream **)pQVar2,0x40);
  if ((*(QTextStream **)pQVar2)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)pQVar2,' ');
  }
  QDebug::operator<<(pQVar2,"~ActivityProperty !!!");
  QDebug::~QDebug(aQStack_30);
  piVar3 = *(int **)(this + 0x14);
  *(undefined4 *)(this + 0x24) = 0;
  if (piVar3 != (int *)0x0) {
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar3 + 1);
    if (!bVar1) {
      (*(code *)piVar3[2])(piVar3);
    }
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar3);
    if (!bVar1) {
      operator_delete(piVar3);
    }
  }
  ActivityDispInfo::~ActivityDispInfo((ActivityDispInfo *)this);
  return this;
}
