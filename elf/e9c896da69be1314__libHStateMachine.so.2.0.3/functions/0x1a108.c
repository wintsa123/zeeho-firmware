// 功能：StateMachine：复制 LogRecs。
// 名称：copyLogRecs
// 地址：0x1a108
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::copyLogRecs() */

void HierarchicalStateMachine::StateMachine::copyLogRecs(void)

{
  vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>> *in_r0;
  int iVar1;
  int in_r1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"StateMachine","copyLogRecs",true);
  local_58 = 0;
  uStack_54 = 0;
  local_50 = 0;
  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo);
    if (iVar1 != 0) {
      std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
      ::vector(in_r0,(vector *)(iVar1 + 0x1c));
      goto LAB_0001a15e;
    }
  }
  *(undefined4 *)in_r0 = 0;
  *(undefined4 *)(in_r0 + 4) = 0;
  *(undefined4 *)(in_r0 + 8) = 0;
LAB_0001a15e:
  std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
  ~vector((vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
           *)&local_58);
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
