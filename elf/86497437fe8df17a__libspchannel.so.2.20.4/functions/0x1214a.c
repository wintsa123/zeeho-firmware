// 功能：实现 do_move_backward：复制、移动或整理数据；操作全局量 LAB_00011fb0。
// 名称：do_move_backward
// 地址：0x1214a
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int, spchannel::SPChannelImpl*>
   >::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>>::
do_move_backward(SortedVector<android::key_value_pair_t<unsigned_int,spchannel::SPChannelImpl*>>
                 *this,void *param_1,void *param_2,uint param_3)

{
  (*(code *)&LAB_00011fb0)(param_1,param_2,param_3 << 3);
  return;
}
