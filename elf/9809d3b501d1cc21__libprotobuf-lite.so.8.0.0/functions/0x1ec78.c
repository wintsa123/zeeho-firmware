// 功能：实现 SetEnum：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::SetEnum、MaybeNewExtension，根据条件分支处理，返回处理结果。
// 名称：SetEnum
// 地址：0x1ec78
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SetEnum(int, unsigned char, int,
   google::protobuf::FieldDescriptor const*) */

void __thiscall
google::protobuf::internal::ExtensionSet::SetEnum
          (ExtensionSet *this,int param_1,uchar param_2,int param_3,FieldDescriptor *param_4)

{
  int iVar1;
  Extension *apEStack_14 [2];

  iVar1 = MaybeNewExtension(this,param_1,param_4,apEStack_14);
  if (iVar1 != 0) {
    apEStack_14[0][8] = (Extension)param_2;
    apEStack_14[0][9] = (Extension)0x0;
  }
  *(int *)apEStack_14[0] = param_3;
  apEStack_14[0][10] = (Extension)((byte)apEStack_14[0][10] & 0xf0);
  return;
}
