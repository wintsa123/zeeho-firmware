// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0003416c
// 地址：0x3416c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003416c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *param_1 = 0;
  puVar1 = operator_new(0x128);
  uVar3 = *param_3;
  uVar2 = *param_2;
  puVar1[1] = 1;
  puVar1[2] = 1;
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0005b8a0;
  std::fstream::fstream((fstream *)(puVar1 + 3),uVar2,uVar3);
  *param_1 = (fstream *)(puVar1 + 3);
  param_1[1] = puVar1;
  return param_1;
}
