// 功能：实现 IsInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::EnumValueDescriptorProto::IsInitialized，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IsInitialized
// 地址：0x71bcc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::IsInitialized() const */

undefined4 __thiscall
google::protobuf::EnumValueDescriptorProto::IsInitialized(EnumValueDescriptorProto *this)

{
  undefined4 uVar1;

  if (-1 < *(int *)(this + 0x18) << 0x1d) {
    return 1;
  }
  if (*(int **)(this + 0xc) == (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00071bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(default_instance_ + 0xc) + 0x14))();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00071bde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
  return uVar1;
}
