// 功能：构造 FPCBK_ProgQueue 对象。
// 名称：FPCBK_ProgQueue
// 地址：0x19770
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCBK_ProgQueue::FPCBK_ProgQueue() */

FPCBK_ProgQueue * __thiscall spfileplayer::FPCBK_ProgQueue::FPCBK_ProgQueue(FPCBK_ProgQueue *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0002b4b0;
  *(undefined4 *)(this + 4) = 4;
  iVar2 = SPFPCallback::mGlobalIdPool + 1;
  SPFPCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_00019182();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
