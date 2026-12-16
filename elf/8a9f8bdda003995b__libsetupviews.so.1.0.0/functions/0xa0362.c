// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0xa0362
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SmartPhoneManager::SPhoneInfo>::QSharedPointer(QSharedPointer<SmartPhoneManager::SPhoneInfo>
   const&) */

QSharedPointer<SmartPhoneManager::SPhoneInfo> * __thiscall
QSharedPointer<SmartPhoneManager::SPhoneInfo>::QSharedPointer
          (QSharedPointer<SmartPhoneManager::SPhoneInfo> *this,QSharedPointer *param_1)

{
  int *piVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  piVar1 = *(int **)(param_1 + 4);
  *(int **)(this + 4) = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(*(int *)(this + 4) + 4));
  }
  return this;
}
