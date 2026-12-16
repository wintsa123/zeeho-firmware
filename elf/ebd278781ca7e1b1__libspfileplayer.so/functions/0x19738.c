// 功能：构造 FPCBK_NavQueue 对象。
// 名称：FPCBK_NavQueue
// 地址：0x19738
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCBK_NavQueue::FPCBK_NavQueue() */

FPCBK_NavQueue * __thiscall spfileplayer::FPCBK_NavQueue::FPCBK_NavQueue(FPCBK_NavQueue *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0002b49c;
  *(undefined4 *)(this + 4) = 3;
  iVar2 = SPFPCallback::mGlobalIdPool + 1;
  SPFPCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_00019182();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
