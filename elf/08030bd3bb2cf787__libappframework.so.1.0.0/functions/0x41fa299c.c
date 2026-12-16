// 功能：构造 ActivityProperty 对象。
// 名称：ActivityProperty
// 地址：0x41fa299c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityProperty::ActivityProperty(QString const&, spappframework::ACTVITY_TYPE,
   QSharedPointer<spappframework::ActivityEventCbk>, QStringList&, spappframework::TRIGGER_PRIORITY,
   spappframework::AnmType, spappframework::ACTVITY_RESUME_TYPE) */

ActivityProperty * __thiscall
spappframework::ActivityProperty::ActivityProperty
          (ActivityProperty *this,QString *param_1,undefined4 param_3,undefined4 *param_4,
          QStringList *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  undefined4 uVar2;

  ActivityDispInfo::ActivityDispInfo((ActivityDispInfo *)this,param_1,param_5);
  piVar1 = (int *)param_4[1];
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined **)this = &DAT_41fbd118;
  uVar2 = *param_4;
  *(int **)(this + 0x14) = piVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(*(int *)(this + 0x14) + 4));
  }
  *(undefined4 *)(this + 0x18) = param_6;
  *(undefined4 *)(this + 0x1c) = param_7;
  *(undefined4 *)(this + 0x20) = param_8;
  *(undefined4 *)(this + 0x24) = 0;
  return this;
}
