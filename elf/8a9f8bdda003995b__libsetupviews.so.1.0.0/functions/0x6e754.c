// 功能：SetupSystem：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e754
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystem::getItemStr() */

SetupSystem * __thiscall SetupSystem::getItemStr(SetupSystem *this)

{
  QObject::tr((char *)this,"System",0);
  return this;
}
