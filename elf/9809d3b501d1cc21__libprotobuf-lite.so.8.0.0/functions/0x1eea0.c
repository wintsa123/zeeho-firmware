// 功能：实现 AddFloat：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::AddFloat、MaybeNewExtension、operator_new、Reserve，操作全局量 LAB_0001eec2，根据条件分支处理，读写参数对象字段。
// 名称：AddFloat
// 地址：0x1eea0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::AddFloat(int, unsigned char, bool, float,
   google::protobuf::FieldDescriptor const*) */

void __thiscall
google::protobuf::internal::ExtensionSet::AddFloat
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,float param_4,
          FieldDescriptor *param_5)

{
  int iVar1;
  int iVar2;
  RepeatedField<float> *this_00;
  Extension *local_14;

  iVar1 = MaybeNewExtension(this,param_1,param_5,&local_14);
  if (iVar1 == 0) {
    this_00 = *(RepeatedField<float> **)local_14;
    iVar2 = *(int *)(this_00 + 4);
    iVar1 = *(int *)(this_00 + 8);
    if (iVar2 != iVar1) goto LAB_0001eec2;
  }
  else {
    local_14[0xb] = (Extension)param_3;
    local_14[9] = (Extension)0x1;
    local_14[8] = (Extension)param_2;
    this_00 = operator_new(0xc);
    iVar1 = 0;
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(RepeatedField<float> **)local_14 = this_00;
  }
  RepeatedField<float>::Reserve(this_00,iVar1 + 1);
  iVar2 = *(int *)(this_00 + 4);
LAB_0001eec2:
  *(int *)(this_00 + 4) = iVar2 + 1;
  *(float *)(*(int *)this_00 + iVar2 * 4) = param_4;
  return;
}
