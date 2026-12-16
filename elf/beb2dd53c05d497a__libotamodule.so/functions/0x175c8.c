// 功能：将 QSharedPointer<spappframework::Module> 动态向下转换为 QSharedPointer<MCUCOMPlugin>，类型不匹配时返回空共享指针。
// 名称：qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>
// 地址：0x175c8
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MCUCOMPlugin> qSharedPointerDynamicCast<MCUCOMPlugin,
   spappframework::Module>(QSharedPointer<spappframework::Module> const&) */

QSharedPointer *
qSharedPointerDynamicCast<MCUCOMPlugin,spappframework::Module>(QSharedPointer *param_1)

{
  bool bVar1;
  int iVar2;
  int *in_r1;
  int iVar3;
  QBasicAtomicInteger<int> *this;

  if ((*in_r1 == 0) ||
     (iVar2 = __dynamic_cast(*in_r1,&spappframework::Module::typeinfo,&MCUCOMPlugin::typeinfo,0),
     iVar2 == 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  this = (QBasicAtomicInteger<int> *)in_r1[1];
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (this != (QBasicAtomicInteger<int> *)0x0) {
    iVar3 = *(int *)(this + 4);
    while (0 < iVar3) {
      bVar1 = QBasicAtomicOps<4>::testAndSetRelaxed<int>((int *)(this + 4),iVar3,iVar3 + 1);
      if (bVar1) {
        QBasicAtomicInteger<int>::ref(this);
        goto LAB_00017620;
      }
      iVar3 = *(int *)(this + 4);
    }
    QtSharedPointer::ExternalRefCountData::checkQObjectShared((QObject *)this);
  }
  this = (QBasicAtomicInteger<int> *)0x0;
LAB_00017620:
  iVar3 = *(int *)(param_1 + 4);
  *(int *)param_1 = iVar2;
  *(QBasicAtomicInteger<int> **)(param_1 + 4) = this;
  if ((this == (QBasicAtomicInteger<int> *)0x0) || (*(int *)(this + 4) == 0)) {
    *(undefined4 *)param_1 = 0;
  }
  if (iVar3 == 0) {
    return param_1;
  }
  FUN_000174f0();
  return param_1;
}
