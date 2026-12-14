// 功能：实现 SharedDtor：处理相关业务逻辑；调用 google::protobuf::SourceCodeInfo_Location::SharedDtor、operator_delete，操作全局量 LAB_0007bd82，根据条件分支处理，返回处理结果。
// 名称：SharedDtor
// 地址：0x7bd40
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::SharedDtor() */

void __thiscall google::protobuf::SourceCodeInfo_Location::SharedDtor(SourceCodeInfo_Location *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 0x28);
  if (puVar1 == (undefined4 *)internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(this + 0x2c);
    if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0) {
LAB_0007bd82:
      if ((undefined4 *)*puVar1 != puVar1 + 2) {
        operator_delete((undefined4 *)*puVar1);
      }
      operator_delete(puVar1,0x18);
      return;
    }
  }
  else {
    if ((undefined4 *)*puVar1 != puVar1 + 2) {
      operator_delete((undefined4 *)*puVar1);
    }
    operator_delete(puVar1,0x18);
    puVar1 = *(undefined4 **)(this + 0x2c);
    if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0)
    goto LAB_0007bd82;
  }
  return;
}
