// 功能：析构 TransCaller 对象。
// 名称：~TransCaller
// 地址：0x15864
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::~TransCaller() */

TransCaller * __thiscall TransCaller::~TransCaller(TransCaller *this)

{
  list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *this_00;
  list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *plVar1;
  Listener *this_01;
  Mutex *pMVar2;
  list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *plVar3;
  CalleeInfo_t *local_14;

  this_01 = *(Listener **)(this + 4);
  *(undefined ***)this = &PTR__TransCaller_00027eac;
  if (this_01 != (Listener *)0x0) {
    XOSAL::Listener::~Listener(this_01);
    operator_delete(this_01,0x14);
  }
  *(undefined4 *)(this + 4) = 0;
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 4))();
  }
  this_00 = (list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *)
            (this + 0x14);
  plVar1 = *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> **)this_00;
  *(undefined4 *)(this + 0x20) = 0;
  if (plVar1 != this_00) {
    do {
      while( true ) {
        local_14 = *(CalleeInfo_t **)(plVar1 + 8);
        std::__cxx11::list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>>::
        remove(this_00,&local_14);
        (**(code **)(**(int **)(this + 8) + 0x10))(*(int **)(this + 8),*(undefined4 *)local_14);
        if ((*(int **)(local_14 + 4) != (int *)0x0) &&
           ((**(code **)(**(int **)(local_14 + 4) + 4))(), local_14 == (CalleeInfo_t *)0x0)) break;
        operator_delete(local_14,0x10);
        plVar1 = *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> **)
                  (this + 0x14);
        if (plVar1 == this_00) goto LAB_000158e6;
      }
      plVar1 = *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> **)
                (this + 0x14);
    } while (plVar1 != this_00);
  }
LAB_000158e6:
  pMVar2 = *(Mutex **)(this + 0xc);
  *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> **)(this + 0x14) =
       this_00;
  *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> **)(this + 0x18) =
       this_00;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (pMVar2 != (Mutex *)0x0) {
    XOSAL::Mutex::~Mutex(pMVar2);
    operator_delete(pMVar2,4);
  }
  pMVar2 = *(Mutex **)(this + 0x10);
  if (pMVar2 != (Mutex *)0x0) {
    XOSAL::Mutex::~Mutex(pMVar2);
    operator_delete(pMVar2,4);
  }
  plVar1 = *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> **)
            (this + 0x14);
  while (plVar1 != this_00) {
    plVar3 = *(list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> **)plVar1
    ;
    operator_delete(plVar1);
    plVar1 = plVar3;
  }
  return this;
}
