// 功能：实现 AddFieldByStylizedNames：设置、写入或发送数据；调用 google::protobuf::FileDescriptorTables::AddFieldByStylizedNames、FUN_0005f1d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddFieldByStylizedNames
// 地址：0x5f8d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorTables::AddFieldByStylizedNames(google::protobuf::FieldDescriptor
   const*) */

void __thiscall
google::protobuf::FileDescriptorTables::AddFieldByStylizedNames
          (FileDescriptorTables *this,FieldDescriptor *param_1)

{
  int iVar1;
  undefined1 auStack_2c [8];
  int local_24;
  undefined4 local_20;
  FieldDescriptor *pFStack_1c;

  if (param_1[0x20] == (FieldDescriptor)0x0) {
    iVar1 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x10);
    }
  }
  local_20 = **(undefined4 **)(param_1 + 8);
  local_24 = iVar1;
  pFStack_1c = param_1;
  FUN_0005f1d0(auStack_2c,this + 0x1c,&local_24);
  local_20 = **(undefined4 **)(param_1 + 0xc);
  local_24 = iVar1;
  pFStack_1c = param_1;
  FUN_0005f1d0(auStack_2c,this + 0x38,&local_24);
  return;
}
