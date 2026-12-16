// 功能：实现 SharedDtor：处理相关业务逻辑；调用 google::protobuf::ServiceDescriptorProto::SharedDtor、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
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
