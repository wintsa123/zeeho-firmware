// 功能：实现 do_move_backward：复制、移动或整理数据；调用 Looper::Request::Request、sp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_move_backward
// 地址：0x1f97e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::Looper::Request>
   >::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_move_backward
          (SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *this,void *param_1
          ,void *param_2,uint param_3)

{
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    Looper::Request::Request((Request *)((int)param_1 + 4),(Request *)((int)param_2 + 4));
    sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)((int)param_2 + 0xc));
    param_1 = (undefined4 *)((int)param_1 + 0x14);
    param_2 = (undefined4 *)((int)param_2 + 0x14);
    param_3 = param_3 - 1;
  }
  return;
}
