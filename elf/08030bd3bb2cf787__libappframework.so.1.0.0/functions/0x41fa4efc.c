// 功能：构造 NotifyEventInfo 对象。
// 名称：NotifyEventInfo
// 地址：0x41fa4efc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyEventInfo::NotifyEventInfo(spappframework::NType, spappframework::TimeOut,
   QPointer<QWidget>, spappframework::NotifyPos, int) */

NotifyEventInfo * __thiscall
spappframework::NotifyEventInfo::NotifyEventInfo
          (NotifyEventInfo *this,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 local_34;
  undefined4 local_30 [2];
  undefined4 local_28;

  local_34 = QString::fromAscii_helper("Notify",6);
  local_28 = 0x80000000;
  local_30[0] = 0;
  EventPrivateData::EventPrivateData
            ((EventPrivateData *)this,(QString *)&local_34,(QVariant *)local_30);
  QVariant::~QVariant((QVariant *)local_30);
  QString::~QString((QString *)&local_34);
  piVar1 = (int *)*param_4;
  *(undefined4 *)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x1c) = param_3;
  *(undefined ***)this = &PTR__NotifyEventInfo_41fbd1cc;
  *(int **)(this + 0x24) = piVar1;
  *(undefined4 *)(this + 0x20) = param_5;
  *(undefined4 *)(this + 0x28) = param_4[1];
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
  }
  *(undefined4 *)(this + 0x2c) = param_6;
  return this;
}
