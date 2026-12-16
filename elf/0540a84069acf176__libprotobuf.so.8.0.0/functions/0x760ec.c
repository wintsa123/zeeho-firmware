// 功能：实现 SharedDtor：处理相关业务逻辑；调用 google::protobuf::FieldOptions::SharedDtor、operator_delete，根据条件分支处理，返回处理结果。
// 名称：SharedDtor
// 地址：0x760ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::SharedDtor() */

void __thiscall google::protobuf::FieldOptions::SharedDtor(FieldOptions *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 0x28);
  if (puVar1 == (undefined4 *)internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0) {
    return;
  }
  if ((undefined4 *)*puVar1 != puVar1 + 2) {
    operator_delete((undefined4 *)*puVar1);
  }
  operator_delete(puVar1,0x18);
  return;
}
