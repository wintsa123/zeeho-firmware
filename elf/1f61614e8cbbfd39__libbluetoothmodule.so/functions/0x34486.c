// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00034486
// 地址：0x34486
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00034486(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(0x40);
  uVar2 = param_1[5];
  puVar1[4] = param_1[4];
  puVar1[5] = uVar2;
  puVar1[6] = param_1[6];
  puVar1[7] = param_1[7];
  uVar2 = param_1[9];
  puVar1[8] = param_1[8];
  puVar1[9] = uVar2;
  std::__cxx11::string::string((string *)(puVar1 + 10),(string *)(param_1 + 10));
  *puVar1 = *param_1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}
