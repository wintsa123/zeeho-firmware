// 功能：实现 do_copy：复制、移动或整理数据；调用 ProcessCallStack::ThreadInfo::ThreadInfo，包含循环遍历，读写参数对象字段。
// 名称：do_copy
// 地址：0x20566
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::ProcessCallStack::ThreadInfo>
   >::do_copy(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::do_copy
          (SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *this,
          void *param_1,void *param_2,uint param_3)

{
  ThreadInfo *pTVar1;
  ThreadInfo *this_00;
  bool bVar2;

  pTVar1 = (ThreadInfo *)((int)param_2 + 4);
  this_00 = (ThreadInfo *)((int)param_1 + 4);
  while (bVar2 = param_3 != 0, param_3 = param_3 - 1, bVar2) {
    *(undefined4 *)(this_00 + -4) = *(undefined4 *)(pTVar1 + -4);
    this = (SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *)
           ProcessCallStack::ThreadInfo::ThreadInfo(this_00,pTVar1);
    pTVar1 = pTVar1 + 0x180;
    this_00 = this_00 + 0x180;
  }
  return this;
}
