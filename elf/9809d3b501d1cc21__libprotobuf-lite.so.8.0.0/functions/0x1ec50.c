// 功能：实现 SetInt32：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::SetInt32、MaybeNewExtension，根据条件分支处理，返回处理结果。
// 名称：SetInt32
// 地址：0x1ec50
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SetInt32(int, unsigned char, int,
   google::protobuf::FieldDescriptor const*) */

void __thiscall
google::protobuf::internal::ExtensionSet::SetInt32
          (ExtensionSet *this,int param_1,uchar param_2,int param_3,FieldDescriptor *param_4)

{
  int iVar1;
  Extension *local_14 [2];

  iVar1 = MaybeNewExtension(this,param_1,param_4,local_14);
  if (iVar1 != 0) {
    local_14[0][8] = (Extension)param_2;
    local_14[0][9] = (Extension)0x0;
  }
  *(int *)local_14[0] = param_3;
  local_14[0][10] = (Extension)((byte)local_14[0][10] & 0xf0);
  return;
}
