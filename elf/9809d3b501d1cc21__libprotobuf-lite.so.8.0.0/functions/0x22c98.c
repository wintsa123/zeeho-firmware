// 功能：实现 Refresh：处理相关业务逻辑；调用 google::protobuf::io::CodedOutputStream::Refresh，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Refresh
// 地址：0x22c98
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::Refresh() */

void __thiscall google::protobuf::io::CodedOutputStream::Refresh(CodedOutputStream *this)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = (**(code **)(**(int **)this + 8))(*(int **)this,&local_c,this + 8);
  if (iVar1 == 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    this[0x10] = (CodedOutputStream)0x1;
    return;
  }
  *(undefined4 *)(this + 4) = local_c;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + *(int *)(this + 8);
  return;
}
