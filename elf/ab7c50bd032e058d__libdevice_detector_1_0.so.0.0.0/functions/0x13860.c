// 功能：实现 do_splat：处理相关业务逻辑；调用 android::String8::String8，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_splat
// 地址：0x13860
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::String8>::do_splat(void*, void const*, unsigned int) const */

SortedVector<android::String8> * __thiscall
android::SortedVector<android::String8>::do_splat
          (SortedVector<android::String8> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (SortedVector<android::String8> *)android::String8::String8(param_1,param_2);
    param_1 = (void *)((int)param_1 + 4);
  }
  return this;
}
