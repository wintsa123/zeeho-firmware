// 功能：实现 GetSourceLocation：查询、读取或获取所需数据；调用 google::protobuf::EnumValueDescriptor::GetSourceLocation、GetLocationPath、FileDescriptor::GetSourceLocation、operator_delete，根据条件分支处理，返回处理结果。
// 名称：GetSourceLocation
// 地址：0x61ee4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptor::GetSourceLocation(google::protobuf::SourceLocation*) const
    */

undefined4 __thiscall
google::protobuf::EnumValueDescriptor::GetSourceLocation
          (EnumValueDescriptor *this,SourceLocation *param_1)

{
  undefined4 uVar1;
  void *local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_1c = (void *)0x0;
  uStack_18 = 0;
  local_14 = 0;
  GetLocationPath(this,(vector *)&local_1c);
  uVar1 = FileDescriptor::GetSourceLocation
                    (*(FileDescriptor **)(*(int *)(this + 0xc) + 8),(vector *)&local_1c,param_1);
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
  return uVar1;
}
