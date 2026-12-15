// 功能：构造 MessageEnvelope 对象。
// 名称：MessageEnvelope
// 地址：0x1f9b4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::MessageEnvelope::MessageEnvelope(android::Looper::MessageEnvelope const&) */

MessageEnvelope * __thiscall
android::Looper::MessageEnvelope::MessageEnvelope(MessageEnvelope *this,MessageEnvelope *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  sp<android::MessageHandler>::sp((sp<android::MessageHandler> *)(this + 8),(sp *)(param_1 + 8));
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return this;
}
