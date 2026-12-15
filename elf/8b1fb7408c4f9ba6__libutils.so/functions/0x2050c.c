// 功能：实现 do_move_forward：复制、移动或整理数据；调用 ProcessCallStack::ThreadInfo::ThreadInfo、ProcessCallStack::ThreadInfo::~ThreadInfo，包含循环遍历，读写参数对象字段。
// 名称：do_move_forward
// 地址：0x2050c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::ProcessCallStack::ThreadInfo>
   >::do_move_forward(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::
do_move_forward(SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>
                *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  puVar1 = (undefined4 *)((int)param_1 + param_3 * 0x180);
  puVar2 = (undefined4 *)(param_3 * 0x180 + (int)param_2);
  while (bVar3 = param_3 != 0, param_3 = param_3 - 1, bVar3) {
    puVar1[-0x60] = puVar2[-0x60];
    ProcessCallStack::ThreadInfo::ThreadInfo
              ((ThreadInfo *)(puVar1 + -0x5f),(ThreadInfo *)(puVar2 + -0x5f));
    this = (SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *)
           ProcessCallStack::ThreadInfo::~ThreadInfo((ThreadInfo *)(puVar2 + -0x5f));
    puVar1 = puVar1 + -0x60;
    puVar2 = puVar2 + -0x60;
  }
  return this;
}
