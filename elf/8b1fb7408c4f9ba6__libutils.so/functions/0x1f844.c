// 功能：实现 do_move_forward：复制、移动或整理数据；调用 Looper::Request::Request、sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_move_forward
// 地址：0x1f844
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::Response>::do_move_forward(void*, void const*, unsigned int)
   const */

Vector<android::Looper::Response> * __thiscall
android::Vector<android::Looper::Response>::do_move_forward
          (Vector<android::Looper::Response> *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  puVar1 = (undefined4 *)(param_3 * 0x14 + (int)param_2);
  puVar2 = (undefined4 *)((int)param_1 + param_3 * 0x14);
  while (bVar3 = param_3 != 0, param_3 = param_3 - 1, bVar3) {
    puVar2[-5] = puVar1[-5];
    Looper::Request::Request((Request *)(puVar2 + -4),(Request *)(puVar1 + -4));
    this = (Vector<android::Looper::Response> *)
           sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)(puVar1 + -2));
    puVar1 = puVar1 + -5;
    puVar2 = puVar2 + -5;
  }
  return this;
}
