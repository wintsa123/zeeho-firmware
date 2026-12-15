// 功能：QSharedPointer：执行赋值操作。
// 名称：operator=
// 地址：0xa0468
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SmartPhoneManager::SPhoneInfo>::TEMPNAMEPLACEHOLDERVALUE(QSharedPointer<SmartPhoneManager::SPhoneInfo>
   const&) */

QSharedPointer<SmartPhoneManager::SPhoneInfo> * __thiscall
QSharedPointer<SmartPhoneManager::SPhoneInfo>::operator=
          (QSharedPointer<SmartPhoneManager::SPhoneInfo> *this,QSharedPointer *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QSharedPointer<SmartPhoneManager::SPhoneInfo> *local_18;
  QSharedPointer *local_14;

  local_18 = this;
  local_14 = param_1;
  QSharedPointer((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_18,param_1);
  uVar1 = *(undefined4 *)(this + 4);
  *(QSharedPointer **)(this + 4) = local_14;
  uVar2 = *(undefined4 *)this;
  *(QSharedPointer<SmartPhoneManager::SPhoneInfo> **)this = local_18;
  local_18 = (QSharedPointer<SmartPhoneManager::SPhoneInfo> *)uVar2;
  local_14 = (QSharedPointer *)uVar1;
  ~QSharedPointer((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)&local_18);
  return this;
}
