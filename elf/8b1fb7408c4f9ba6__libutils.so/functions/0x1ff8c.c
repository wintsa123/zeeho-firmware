// 功能：析构 ProcessCallStack 对象。
// 名称：~ProcessCallStack
// 地址：0x1ff8c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::~ProcessCallStack() */

ProcessCallStack * __thiscall android::ProcessCallStack::~ProcessCallStack(ProcessCallStack *this)

{
  SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *)
             this);
  return this;
}
