// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：SharedDtor
// 地址：0x75760
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::SharedDtor() */

void __thiscall google::protobuf::ServiceDescriptorProto::SharedDtor(ServiceDescriptorProto *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 8);
  if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0) {
    if ((undefined4 *)*puVar1 != puVar1 + 2) {
      operator_delete((undefined4 *)*puVar1);
    }
    operator_delete(puVar1,0x18);
  }
  if ((default_instance_ == this) || (*(int **)(this + 0x1c) == (int *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0007578c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x1c) + 4))();
  return;
}
