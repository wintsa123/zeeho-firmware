// 功能：实现 do_move_backward：复制、移动或整理数据；调用 Looper::MessageEnvelope::MessageEnvelope、sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_move_backward
// 地址：0x1fa2c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::MessageEnvelope>::do_move_backward(void*, void const*, unsigned
   int) const */

Vector<android::Looper::MessageEnvelope> * __thiscall
android::Vector<android::Looper::MessageEnvelope>::do_move_backward
          (Vector<android::Looper::MessageEnvelope> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    Looper::MessageEnvelope::MessageEnvelope(param_1,param_2);
    this = (Vector<android::Looper::MessageEnvelope> *)
           sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)((int)param_2 + 8));
    param_1 = (void *)((int)param_1 + 0x10);
    param_2 = (void *)((int)param_2 + 0x10);
  }
  return this;
}
