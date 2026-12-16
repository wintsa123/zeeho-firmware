// 功能：实现 do_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_construct
// 地址：0x1e7d0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::Response>::do_construct(void*, unsigned int) const */

Vector<android::Looper::Response> * __thiscall
android::Vector<android::Looper::Response>::do_construct
          (Vector<android::Looper::Response> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    param_1 = (void *)((int)param_1 + 0x14);
  }
  return this;
}
