// 功能：实现 do_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_construct
// 地址：0x1644c
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<service_utils::NetworkDetectorNotifier> >::do_construct(void*,
   unsigned int) const */

Vector<android::sp<service_utils::NetworkDetectorNotifier>> * __thiscall
android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::do_construct
          (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *this,void *param_1,
          uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 4);
  }
  return this;
}
