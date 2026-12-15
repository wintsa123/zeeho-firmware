// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::CopyingOutputStreamAdaptor::Next、WriteBuffer、AllocateBufferIfNeeded，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Next
// 地址：0x23ae0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::Next(void**, int*) */

undefined4 __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::Next
          (CopyingOutputStreamAdaptor *this,void **param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(this + 0x20) == *(int *)(this + 0x1c)) && (iVar1 = WriteBuffer(this), iVar1 == 0)) {
    return 0;
  }
  AllocateBufferIfNeeded(this);
  iVar1 = *(int *)(this + 0x20);
  iVar2 = *(int *)(this + 0x1c);
  *param_1 = (void *)(*(int *)(this + 0x18) + iVar1);
  *param_2 = iVar2 - iVar1;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
  return 1;
}
