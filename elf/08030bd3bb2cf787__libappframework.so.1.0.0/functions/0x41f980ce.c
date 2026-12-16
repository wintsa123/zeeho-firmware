// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x41f980ce
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::deque<QSharedPointer<spappframework::WorkItem>,
   std::allocator<QSharedPointer<spappframework::WorkItem> > >::~deque() */

deque<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
* __thiscall
std::
deque<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
::~deque(deque<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
         *this)

{
  QSharedPointer *pQVar1;
  QSharedPointer *pQVar2;
  QSharedPointer *pQVar3;
  QSharedPointer *pQVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  pQVar1 = *(QSharedPointer **)(this + 8);
  pQVar4 = *(QSharedPointer **)(this + 0x10);
  puVar5 = *(undefined4 **)(this + 0x14);
  pQVar2 = *(QSharedPointer **)(this + 0x18);
  pQVar3 = *(QSharedPointer **)(this + 0x1c);
  puVar6 = *(undefined4 **)(this + 0x24);
  puVar7 = puVar5;
  while (puVar7 = puVar7 + 1, puVar7 < puVar6) {
    _Destroy_aux<false>::__destroy<QSharedPointer<spappframework::WorkItem>*>
              ((QSharedPointer *)*puVar7,(QSharedPointer *)*puVar7 + 0x200);
  }
  if (puVar5 != puVar6) {
    _Destroy_aux<false>::__destroy<QSharedPointer<spappframework::WorkItem>*>(pQVar1,pQVar4);
    pQVar1 = pQVar3;
  }
  _Destroy_aux<false>::__destroy<QSharedPointer<spappframework::WorkItem>*>(pQVar1,pQVar2);
  _Deque_base<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
  ::~_Deque_base((_Deque_base<QSharedPointer<spappframework::WorkItem>,std::allocator<QSharedPointer<spappframework::WorkItem>>>
                  *)this);
  return this;
}
