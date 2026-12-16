// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001c5dc
// 地址：0x1c5dc
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c5dc(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x74);
  std::__cxx11::string::string((string *)(puVar1 + 4),(string *)(param_1 + 4));
  FUN_0001c594(puVar1 + 10,param_1 + 10);
  *puVar1 = *param_1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}
