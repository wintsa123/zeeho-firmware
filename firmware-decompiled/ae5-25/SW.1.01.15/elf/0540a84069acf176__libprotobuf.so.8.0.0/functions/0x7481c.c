// 功能：实现 SharedDtor：处理相关业务逻辑；调用 google::protobuf::FileDescriptorProto::SharedDtor、operator_delete，根据条件分支处理，返回处理结果。
// 名称：SharedDtor
// 地址：0x7481c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::SharedDtor() */

void __thiscall google::protobuf::FileDescriptorProto::SharedDtor(FileDescriptorProto *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 8);
  if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0) {
    if ((undefined4 *)*puVar1 != puVar1 + 2) {
      operator_delete((undefined4 *)*puVar1);
    }
    operator_delete(puVar1,0x18);
  }
  puVar1 = *(undefined4 **)(this + 0xc);
  if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0) {
    if ((undefined4 *)*puVar1 != puVar1 + 2) {
      operator_delete((undefined4 *)*puVar1);
    }
    operator_delete(puVar1,0x18);
  }
  if (default_instance_ != this) {
    if (*(int **)(this + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x78) + 4))();
    }
    if (*(int **)(this + 0x7c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0007485e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(this + 0x7c) + 4))();
      return;
    }
  }
  return;
}
