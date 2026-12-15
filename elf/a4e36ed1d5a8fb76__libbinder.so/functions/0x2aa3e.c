// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 android::Parcel::Blob::init，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x2aa3e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::Blob::init(bool, void*, unsigned int) */

void __thiscall android::Parcel::Blob::init(Blob *this,bool param_1,void *param_2,uint param_3)

{
  *this = (Blob)param_1;
  *(void **)(this + 4) = param_2;
  *(uint *)(this + 8) = param_3;
  return;
}
