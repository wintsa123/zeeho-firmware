// 功能：析构 ListWrapper 对象。
// 名称：~ListWrapper
// 地址：0x418e0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::~ListWrapper() */

ListWrapper * __thiscall webrtc::ListWrapper::~ListWrapper(ListWrapper *this)

{
  int iVar1;
  ListItem *pLVar2;

  *(undefined ***)this = &PTR__ListWrapper_0005bd38;
  iVar1 = Empty(this);
  if (iVar1 == 0) {
    Trace::Add((Trace *)0x100,3,0xffffffff,"Potential memory leak in ListWrapper");
    do {
      pLVar2 = (ListItem *)First(this);
      iVar1 = Erase(this,pLVar2);
    } while (iVar1 == 0);
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
