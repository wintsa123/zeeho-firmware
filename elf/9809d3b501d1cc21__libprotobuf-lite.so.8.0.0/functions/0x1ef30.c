// 功能：实现 AddDouble：设置、写入或发送数据；调用 google::protobuf::internal::ExtensionSet::AddDouble、MaybeNewExtension、operator_new、Reserve，操作全局量 LAB_0001ef56，根据条件分支处理，读写参数对象字段。
// 名称：AddDouble
// 地址：0x1ef30
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::AddDouble(int, unsigned char, bool, double,
   google::protobuf::FieldDescriptor const*) */

void google::protobuf::internal::ExtensionSet::AddDouble
               (int param_1,uchar param_2,bool param_3,double param_4,FieldDescriptor *param_5)

{
  int iVar1;
  int iVar2;
  RepeatedField<double> *this;
  FieldDescriptor *in_stack_00000000;
  Extension *local_1c [2];

  iVar1 = MaybeNewExtension((ExtensionSet *)param_1,(uint)param_2,in_stack_00000000,local_1c);
  if (iVar1 == 0) {
    this = *(RepeatedField<double> **)local_1c[0];
    iVar2 = *(int *)(this + 4);
    iVar1 = *(int *)(this + 8);
    if (iVar2 != iVar1) goto LAB_0001ef56;
  }
  else {
    local_1c[0][0xb] = SUB41(param_5,0);
    local_1c[0][9] = (Extension)0x1;
    local_1c[0][8] = (Extension)param_3;
    this = operator_new(0xc);
    iVar1 = 0;
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(RepeatedField<double> **)local_1c[0] = this;
  }
  RepeatedField<double>::Reserve(this,iVar1 + 1);
  iVar2 = *(int *)(this + 4);
LAB_0001ef56:
  *(int *)(this + 4) = iVar2 + 1;
  *(double *)(*(int *)this + iVar2 * 8) = param_4;
  return;
}
