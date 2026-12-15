// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00067c20
// 地址：0x67c20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00067c20(undefined4 param_1,int *param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)*param_2;
  puVar1[3] = (char)param_1;
  *puVar1 = (char)((uint)param_1 >> 0x18);
  puVar1[1] = (char)((uint)param_1 >> 0x10);
  puVar1[2] = (char)((uint)param_1 >> 8);
  *param_2 = *param_2 + 4;
  return 1;
}
