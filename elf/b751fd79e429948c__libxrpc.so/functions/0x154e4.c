// 功能：TransCaller：创建 Callee。
// 名称：createCallee
// 地址：0x154e4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::createCallee(void*, unsigned char*, int, bool) */

void TransCaller::createCallee(void *param_1,uchar *param_2,int param_3,bool param_4)

{
  undefined4 uVar1;
  uchar *__ptr;
  int iVar2;
  int *piVar3;
  _List_node_base *p_Var4;
  void *__src;
  TransNotifier *this;
  int iVar5;
  Parameter *this_00;
  int iVar6;
  undefined4 uVar7;
  Parameter *local_30;
  size_t local_2c [2];

  iVar5 = *(int *)(param_3 + 0x10);
  local_30 = (Parameter *)0x0;
  if (iVar5 != 0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","createCallee",0xcc,
             "bad version:%d.%d/%d.%d\n",iVar5,*(undefined4 *)(param_3 + 0x14),0,1);
    XOSAL::Listener::closeClient(*(void **)((int)param_1 + 4));
    return;
  }
  uVar1 = *(undefined4 *)(param_3 + 0x14);
  uVar7 = 1;
  iVar6 = iVar5;
  LogPrint("<1>[xrpc-serve][%s %s %s %d] INF: ","","src/TransCaller.cpp","createCallee",0xd0,
           "version:%d.%d/%d.%d\n",0,uVar1,0,1);
  __ptr = calloc(0x208,1);
  if (__ptr == (uchar *)0x0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","createCallee",0xd5,
             "alloc buffer failed\n",iVar5,uVar1,iVar6,uVar7);
    XOSAL::Listener::closeClient(*(void **)((int)param_1 + 4));
    return;
  }
  if (*(int *)(param_3 + 0x18) == 0) {
    this = (TransNotifier *)0x0;
    if (*(int *)(param_3 + 0x11c) < 1) {
      this_00 = (Parameter *)0x0;
      goto LAB_00015562;
    }
  }
  else {
    this = operator_new(0x10);
    TransNotifier::TransNotifier(this,param_2,*(Listener **)((int)param_1 + 4));
    if (*(int *)(param_3 + 0x11c) < 1) {
      this_00 = (Parameter *)0x0;
      goto LAB_00015562;
    }
  }
  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,(void *)(param_3 + 0x120),*(int *)(param_3 + 0x11c),true,false);
LAB_00015562:
  iVar2 = (**(code **)(**(int **)((int)param_1 + 8) + 0xc))
                    (*(int **)((int)param_1 + 8),param_3 + 0x1c,param_3 + 0x9c,this,this_00,
                     &local_30);
  if (iVar2 == 0) {
    LogPrint("<3>[xrpc-serve][%s %s %s %d] ERR: ","","src/TransCaller.cpp","createCallee",0xed,
             "createCallee failed\n",iVar5,uVar1,iVar6,uVar7);
    __ptr[0] = '\0';
    __ptr[1] = '\0';
    __ptr[2] = '\0';
    __ptr[3] = '\0';
    __ptr[4] = '\0';
    __ptr[5] = '\0';
    __ptr[6] = '\0';
    __ptr[7] = '\0';
    if (this != (TransNotifier *)0x0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    piVar3 = operator_new(0x10);
    *piVar3 = iVar2;
    piVar3[1] = (int)this;
    piVar3[3] = (int)param_2;
    piVar3[2] = 0;
    XOSAL::Mutex::lock();
    p_Var4 = operator_new(0xc);
    *(int **)(p_Var4 + 8) = piVar3;
    std::__detail::_List_node_base::_M_hook(p_Var4);
    *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 1;
    XOSAL::Mutex::unlock();
    *(int **)__ptr = piVar3;
    if (local_30 == (Parameter *)0x0) {
      __ptr[4] = '\0';
      __ptr[5] = '\0';
      __ptr[6] = '\0';
      __ptr[7] = '\0';
    }
    else {
      local_2c[0] = 0;
      __src = (void *)Parameter::data(local_30,(int *)local_2c);
      *(size_t *)(__ptr + 4) = local_2c[0];
      memcpy(__ptr + 8,__src,local_2c[0]);
      if (local_30 != (Parameter *)0x0) {
        (**(code **)(*(int *)local_30 + 4))();
      }
    }
  }
  response(param_1,param_2,__ptr,0x208,false);
  if (this_00 != (Parameter *)0x0) {
    (**(code **)(*(int *)this_00 + 4))(this_00);
  }
  free(__ptr);
  return;
}
