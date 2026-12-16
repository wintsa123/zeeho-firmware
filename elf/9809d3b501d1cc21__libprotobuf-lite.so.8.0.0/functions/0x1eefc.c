// 功能：实现 SetDouble：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::SetDouble、MaybeNewExtension，根据条件分支处理，返回处理结果。
// 名称：SetDouble
// 地址：0x1eefc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SetDouble(int, unsigned char, double,
   google::protobuf::FieldDescriptor const*) */

void google::protobuf::internal::ExtensionSet::SetDouble
               (int param_1,uchar param_2,double param_3,FieldDescriptor *param_4)

{
  int iVar1;
  FieldDescriptor *in_r3;
  Extension *local_14;

  iVar1 = MaybeNewExtension((ExtensionSet *)param_1,(uint)param_2,in_r3,&local_14);
  if (iVar1 != 0) {
    local_14[8] = SUB41(param_4,0);
    local_14[9] = (Extension)0x0;
  }
  *(double *)local_14 = param_3;
  local_14[10] = (Extension)((byte)local_14[10] & 0xf0);
  return;
}
