// 功能：实现 AllocateBufferIfNeeded：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded、operator_new__、operator_delete__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AllocateBufferIfNeeded
// 地址：0x23a10
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded() */

void __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::AllocateBufferIfNeeded
          (CopyingOutputStreamAdaptor *this)

{
  void *pvVar1;
  void *pvVar2;

  if (*(int *)(this + 0x18) == 0) {
    pvVar1 = operator_new__(*(uint *)(this + 0x1c));
    pvVar2 = *(void **)(this + 0x18);
    if (pvVar1 != pvVar2) {
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
      }
      *(void **)(this + 0x18) = pvVar1;
      return;
    }
  }
  return;
}
