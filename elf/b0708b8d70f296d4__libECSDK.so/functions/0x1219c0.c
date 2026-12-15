// 功能：析构 ECCustomManager 对象。
// 名称：~ECCustomManager
// 地址：0x1219c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECCustomManager::~ECCustomManager() */

ECCustomManager * __thiscall CarbitECSDK::ECCustomManager::~ECCustomManager(ECCustomManager *this)

{
  ~ECCustomManager(this);
  operator_delete(this);
  return this;
}
