// 功能：构造 PathArgument 对象。
// 名称：PathArgument
// 地址：0x17ac08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::PathArgument::PathArgument(char const*) */

PathArgument * __thiscall Json::PathArgument::PathArgument(PathArgument *this,char *param_1)

{
  size_t sVar1;
  char *pcVar2;

  pcVar2 = (char *)0xffffffff;
  *(PathArgument **)this = this + 8;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    pcVar2 = param_1 + sVar1;
  }
  FUN_00178ce4(this,param_1,pcVar2);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 2;
  return this;
}
