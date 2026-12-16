// 功能：BaseTheme::getUnlockNotify：获取解锁检测对象；调用 ConfigWord::GetInstance() 取配置单例并调用 ConfigWord::getUnlockStatus(this)。
// 名称：getUnlockNotify
// 地址：0xedca2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::getUnlockNotify() */

void BaseTheme::getUnlockNotify(void)

{
  ConfigWord *this;

  this = (ConfigWord *)ConfigWord::GetInstance();
  ConfigWord::getUnlockStatus(this);
  return;
}
