// 功能：构造 UTCBK_FunctionName 对象。
// 名称：UTCBK_FunctionName
// 地址：0x197e0
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::UTCBK_FunctionName::UTCBK_FunctionName() */

UTCBK_FunctionName * __thiscall
spfileplayer::UTCBK_FunctionName::UTCBK_FunctionName(UTCBK_FunctionName *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0002b4d8;
  *(undefined4 *)(this + 4) = 6;
  iVar2 = SPFPCallback::mGlobalIdPool + 1;
  SPFPCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_00019182();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
