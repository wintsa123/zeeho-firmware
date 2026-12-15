// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0029b8b4
// 地址：0x29b8b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0029b8b4(_Any_data *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_002a5cd2(param_2);
  pvVar2 = (void *)std::_Any_data::_M_access(param_1);
  puVar3 = operator_new(4,pvVar2);
  *puVar3 = *puVar1;
  return;
}
