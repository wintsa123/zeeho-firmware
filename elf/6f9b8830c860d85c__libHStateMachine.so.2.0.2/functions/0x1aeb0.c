// 功能：实现 add：设置、写入或发送数据；调用 HierarchicalStateMachine::SmHandler::LogRecords::add、LogRec::LogRec、_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>、std::__cxx11::string::_M_assign、LogRec::~LogRec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：add
// 地址：0x1aeb0
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::LogRecords::add(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::Message&, std::__cxx11::string&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

void __thiscall
HierarchicalStateMachine::SmHandler::LogRecords::add
          (LogRecords *this,StateMachine *param_1,Message *param_2,string *param_3,
          shared_ptr *param_4,shared_ptr *param_5,shared_ptr *param_6)

{
  LogRec *this_00;
  int iVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  shared_ptr asStack_38 [8];
  shared_ptr asStack_30 [8];
  shared_ptr asStack_28 [8];

  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  if ((uint)((*(int *)(this + 4) - *(int *)this >> 2) * -0x11111111) < *(uint *)(this + 0xc)) {
    LogRec::LogRec((LogRec *)&local_5c,param_1,param_2,param_3,param_4,param_5,param_6);
    this_00 = *(LogRec **)(this + 4);
    if (this_00 == *(LogRec **)(this + 8)) {
      std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
      ::_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>
                ((vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
                  *)this,this_00,(LogRec *)&local_5c);
    }
    else {
      LogRec::LogRec(this_00,(LogRec *)&local_5c);
      *(int *)(this + 4) = *(int *)(this + 4) + 0x3c;
    }
  }
  else {
    if ((int)*(uint *)(this + 0xc) <= *(int *)(this + 0x10)) {
      *(undefined4 *)(this + 0x10) = 0;
    }
    LogRec::LogRec((LogRec *)&local_5c,param_1,param_2,param_3,param_4,param_5,param_6);
    iVar1 = *(int *)this + *(int *)(this + 0x10) * 0x3c;
    *(undefined4 *)(*(int *)this + *(int *)(this + 0x10) * 0x3c) = local_5c;
    *(undefined4 *)(iVar1 + 4) = local_58;
    *(undefined4 *)(iVar1 + 8) = local_54;
    std::__cxx11::string::_M_assign((string *)(iVar1 + 0xc));
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0x24),asStack_38);
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0x2c),asStack_30);
    shared_ptr<HierarchicalStateMachine::State>::operator=
              ((shared_ptr<HierarchicalStateMachine::State> *)(iVar1 + 0x34),asStack_28);
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  }
  LogRec::~LogRec((LogRec *)&local_5c);
  return;
}
