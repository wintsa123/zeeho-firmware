// 功能：构造 TransCaller 对象。
// 名称：TransCaller
// 地址：0x15170
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::TransCaller(CalleeService*, int, int) */

TransCaller * __thiscall
TransCaller::TransCaller(TransCaller *this,CalleeService *param_1,int param_2,int param_3)

{
  TransCaller *pTVar1;
  Mutex *pMVar2;
  ASyncTransformor *this_00;
  char *pcVar3;
  Listener *this_01;
  int iVar4;
  TransCaller *pTVar5;
  TransCaller *pTVar6;

  pTVar6 = this + 0x14;
  *(undefined ***)this = &PTR__TransCaller_00027eac;
  *(TransCaller **)(this + 0x18) = pTVar6;
  *(undefined4 *)(this + 0x1c) = 0;
  *(TransCaller **)(this + 0x14) = pTVar6;
  if (param_1 == (CalleeService *)0x0) {
    LogPrint("<4>[xrpc-serve][%s %s %s %d] BUG: ","","src/TransCaller.cpp","TransCaller",0x1d,
             "NULL != service\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  pMVar2 = operator_new(4);
  XOSAL::Mutex::Mutex(pMVar2);
  *(Mutex **)(this + 0xc) = pMVar2;
  pMVar2 = operator_new(4);
  XOSAL::Mutex::Mutex(pMVar2);
  *(Mutex **)(this + 0x10) = pMVar2;
  this_00 = operator_new(0x20);
  ASyncTransformor::ASyncTransformor(this_00,this,param_2,param_3);
  iVar4 = *(int *)param_1;
  *(ASyncTransformor **)(this + 0x20) = this_00;
  pcVar3 = (char *)(**(code **)(iVar4 + 8))(param_1);
  this_01 = operator_new(0x14);
  XOSAL::Listener::Listener(this_01,pcVar3,0x4c4);
  *(Listener **)(this + 4) = this_01;
  *(CalleeService **)(this + 8) = param_1;
  XOSAL::Listener::setMsgCbk
            ((_func_void_void_ptr_void_ptr_int_uchar_ptr_int *)this_01,listenerCbkFuc);
  pTVar1 = *(TransCaller **)(this + 0x14);
  while (pTVar6 != pTVar1) {
    pTVar5 = *(TransCaller **)pTVar1;
    operator_delete(pTVar1);
    pTVar1 = pTVar5;
  }
  *(TransCaller **)(this + 0x18) = pTVar6;
  *(TransCaller **)(this + 0x14) = pTVar6;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
