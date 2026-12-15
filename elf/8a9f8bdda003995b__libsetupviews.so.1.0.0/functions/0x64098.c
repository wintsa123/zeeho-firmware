// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0x64098
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::copy
          (QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
           *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
