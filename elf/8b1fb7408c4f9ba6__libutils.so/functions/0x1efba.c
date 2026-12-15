// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_destroy
// 地址：0x1efba
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::MessageEnvelope>::do_destroy(void*, unsigned int) const */

Vector<android::Looper::MessageEnvelope> * __thiscall
android::Vector<android::Looper::MessageEnvelope>::do_destroy
          (Vector<android::Looper::MessageEnvelope> *this,void *param_1,uint param_2)

{
  sp<android::MessageHandler> *this_00;
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this_00 = (sp<android::MessageHandler> *)((int)param_1 + 8);
    param_1 = (void *)((int)param_1 + 0x10);
    this = (Vector<android::Looper::MessageEnvelope> *)sp<android::MessageHandler>::~sp(this_00);
  }
  return this;
}
