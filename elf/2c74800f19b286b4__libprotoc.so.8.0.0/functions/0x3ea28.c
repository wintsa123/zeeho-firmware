// 功能：实现 SharedDtor：处理相关业务逻辑；调用 google::protobuf::compiler::CodeGeneratorResponse_File::SharedDtor、operator_delete，操作全局量 LAB_0003ea74、LAB_0003ea94，根据条件分支处理，返回处理结果。
// 名称：SharedDtor
// 地址：0x3ea28
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::SharedDtor() */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::SharedDtor(CodeGeneratorResponse_File *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 8);
  if (puVar1 == &internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(this + 0xc);
    if (puVar1 != &internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0) {
LAB_0003ea74:
      if ((undefined4 *)*puVar1 != puVar1 + 2) {
        operator_delete((undefined4 *)*puVar1);
      }
      operator_delete(puVar1,0x18);
      puVar1 = *(undefined4 **)(this + 0x10);
      if (puVar1 == &internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0) {
        return;
      }
      goto LAB_0003ea94;
    }
  }
  else {
    if ((undefined4 *)*puVar1 != puVar1 + 2) {
      operator_delete((undefined4 *)*puVar1);
    }
    operator_delete(puVar1,0x18);
    puVar1 = *(undefined4 **)(this + 0xc);
    if (puVar1 != &internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0)
    goto LAB_0003ea74;
  }
  puVar1 = *(undefined4 **)(this + 0x10);
  if (puVar1 == &internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0) {
    return;
  }
LAB_0003ea94:
  if ((undefined4 *)*puVar1 != puVar1 + 2) {
    operator_delete((undefined4 *)*puVar1);
  }
  operator_delete(puVar1,0x18);
  return;
}
