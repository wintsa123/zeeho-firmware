// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x62684
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<SmartPhoneManager::SPhoneType>::append
          (QList<SmartPhoneManager::SPhoneType> *this,SPhoneType *param_1)

{
  append(this,param_1);
  return;
}
