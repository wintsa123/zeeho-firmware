// 功能：SetupGnUserUpdateNvm：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e7fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateNvm::getItemStr() */

SetupGnUserUpdateNvm * __thiscall SetupGnUserUpdateNvm::getItemStr(SetupGnUserUpdateNvm *this)

{
  QObject::tr((char *)this,"Nvm",0);
  return this;
}
