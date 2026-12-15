// 功能：实现 do_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_splat
// 地址：0x2cf6a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::RefBase::weakref_type*>::do_splat(void*, void const*, unsigned int)
   const */

Vector<android::RefBase::weakref_type*> * __thiscall
android::Vector<android::RefBase::weakref_type*>::do_splat
          (Vector<android::RefBase::weakref_type*> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = *(Vector<android::RefBase::weakref_type*> **)param_2;
    *(Vector<android::RefBase::weakref_type*> **)param_1 = this;
    param_1 = (undefined4 *)((int)param_1 + 4);
  }
  return this;
}
