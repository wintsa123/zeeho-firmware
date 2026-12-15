// 功能：实现 do_construct：处理相关业务逻辑；调用 android::String8::String8，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_construct
// 地址：0x139ac
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::String8>::do_construct(void*, unsigned int) const */

void __thiscall
android::SortedVector<android::String8>::do_construct
          (SortedVector<android::String8> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    android::String8::String8(param_1);
    param_1 = (String8 *)((int)param_1 + 4);
  }
  return;
}
