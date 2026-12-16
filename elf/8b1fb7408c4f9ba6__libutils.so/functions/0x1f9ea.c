// 功能：实现 do_splat：处理相关业务逻辑；调用 Looper::MessageEnvelope::MessageEnvelope，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_splat
// 地址：0x1f9ea
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::MessageEnvelope>::do_splat(void*, void const*, unsigned int)
   const */

Vector<android::Looper::MessageEnvelope> * __thiscall
android::Vector<android::Looper::MessageEnvelope>::do_splat
          (Vector<android::Looper::MessageEnvelope> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::Looper::MessageEnvelope> *)
           Looper::MessageEnvelope::MessageEnvelope(param_1,param_2);
    param_1 = (void *)((int)param_1 + 0x10);
  }
  return this;
}
