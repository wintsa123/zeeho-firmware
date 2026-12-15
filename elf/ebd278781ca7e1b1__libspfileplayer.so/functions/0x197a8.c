// 功能：构造 FPCBK_Subtitle 对象。
// 名称：FPCBK_Subtitle
// 地址：0x197a8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCBK_Subtitle::FPCBK_Subtitle() */

FPCBK_Subtitle * __thiscall spfileplayer::FPCBK_Subtitle::FPCBK_Subtitle(FPCBK_Subtitle *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0002b4c4;
  *(undefined4 *)(this + 4) = 5;
  iVar2 = SPFPCallback::mGlobalIdPool + 1;
  SPFPCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_00019182();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
