// 功能：调用 operator_new 分配对象存储空间；调用 memset 按字节填充内存。
// 名称：New
// 地址：0x81a18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessage::New() const */

DynamicMessage * __thiscall google::protobuf::DynamicMessage::New(DynamicMessage *this)

{
  DynamicMessage *this_00;
  TypeInfo *pTVar1;

  this_00 = operator_new(**(uint **)(this + 4));
  pTVar1 = *(TypeInfo **)(this + 4);
  memset(this_00,0,*(size_t *)pTVar1);
  DynamicMessage(this_00,pTVar1);
  return this_00;
}
