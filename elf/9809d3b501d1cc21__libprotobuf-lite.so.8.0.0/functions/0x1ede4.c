// 功能：实现 SetUInt64：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::SetUInt64、MaybeNewExtension、SUB81，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SetUInt64
// 地址：0x1ede4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SetUInt64(int, unsigned char, unsigned long long,
   google::protobuf::FieldDescriptor const*) */

void google::protobuf::internal::ExtensionSet::SetUInt64
               (int param_1,uchar param_2,ulonglong param_3,FieldDescriptor *param_4)

{
  int iVar1;
  undefined4 in_stack_00000004;
  FieldDescriptor *in_stack_00000008;
  Extension *local_14;

  iVar1 = MaybeNewExtension((ExtensionSet *)param_1,(uint)param_2,in_stack_00000008,&local_14);
  if (iVar1 != 0) {
    local_14[8] = SUB81(param_3,0);
    local_14[9] = (Extension)0x0;
  }
  *(FieldDescriptor **)local_14 = param_4;
  *(undefined4 *)(local_14 + 4) = in_stack_00000004;
  local_14[10] = (Extension)((byte)local_14[10] & 0xf0);
  return;
}
