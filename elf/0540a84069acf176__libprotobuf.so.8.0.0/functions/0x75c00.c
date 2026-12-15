// 功能：实现 SharedDtor：处理相关业务逻辑；调用 google::protobuf::FileOptions::SharedDtor、operator_delete，操作全局量 LAB_00075c4c、LAB_00075c6c，根据条件分支处理，返回处理结果。
// 名称：SharedDtor
// 地址：0x75c00
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::SharedDtor() */

void __thiscall google::protobuf::FileOptions::SharedDtor(FileOptions *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 0x20);
  if (puVar1 == (undefined4 *)internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(this + 0x24);
    if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0) {
LAB_00075c4c:
      if ((undefined4 *)*puVar1 != puVar1 + 2) {
        operator_delete((undefined4 *)*puVar1);
      }
      operator_delete(puVar1,0x18);
      puVar1 = *(undefined4 **)(this + 0x30);
      if (puVar1 == (undefined4 *)internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0)
      {
        return;
      }
      goto LAB_00075c6c;
    }
  }
  else {
    if ((undefined4 *)*puVar1 != puVar1 + 2) {
      operator_delete((undefined4 *)*puVar1);
    }
    operator_delete(puVar1,0x18);
    puVar1 = *(undefined4 **)(this + 0x24);
    if (puVar1 != (undefined4 *)internal::kEmptyString_abi_cxx11_ && puVar1 != (undefined4 *)0x0)
    goto LAB_00075c4c;
  }
  puVar1 = *(undefined4 **)(this + 0x30);
  if (puVar1 == (undefined4 *)internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0) {
    return;
  }
LAB_00075c6c:
  if ((undefined4 *)*puVar1 != puVar1 + 2) {
    operator_delete((undefined4 *)*puVar1);
  }
  operator_delete(puVar1,0x18);
  return;
}
