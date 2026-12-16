// 功能：实现 do_move_forward：复制、移动或整理数据；调用 Looper::MessageEnvelope::MessageEnvelope、sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_move_forward
// 地址：0x1fa04
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::MessageEnvelope>::do_move_forward(void*, void const*, unsigned
   int) const */

Vector<android::Looper::MessageEnvelope> * __thiscall
android::Vector<android::Looper::MessageEnvelope>::do_move_forward
          (Vector<android::Looper::MessageEnvelope> *this,void *param_1,void *param_2,uint param_3)

{
  MessageEnvelope *pMVar1;
  MessageEnvelope *this_00;
  bool bVar2;

  this_00 = (MessageEnvelope *)((int)param_1 + param_3 * 0x10);
  pMVar1 = (MessageEnvelope *)((int)param_2 + param_3 * 0x10);
  while (bVar2 = param_3 != 0, param_3 = param_3 - 1, bVar2) {
    this_00 = this_00 + -0x10;
    Looper::MessageEnvelope::MessageEnvelope(this_00,pMVar1 + -0x10);
    this = (Vector<android::Looper::MessageEnvelope> *)
           sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)(pMVar1 + -8));
    pMVar1 = pMVar1 + -0x10;
  }
  return this;
}
