// 功能：析构 ClientList 对象。
// 名称：~ClientList
// 地址：0x3cbe8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ClientList::~ClientList() */

ClientList * __thiscall DirectFB::ClientList::~ClientList(ClientList *this)

{
  ClientList *pCVar1;
  ClientList *pCVar2;

  direct_mutex_deinit();
  pCVar1 = *(ClientList **)(this + 0x18);
  while (pCVar1 != this + 0x18) {
    pCVar2 = *(ClientList **)pCVar1;
    operator_delete(pCVar1);
    pCVar1 = pCVar2;
  }
  return this;
}
