// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00013628，读写参数对象字段。
// 名称：FUN_000113a4
// 地址：0x113a4
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_000113a4(ushort *param_1,byte param_2)

{
  ushort uVar1;

  uVar1 = *(ushort *)(&DAT_00013628 + (((uint)param_2 ^ (uint)*param_1) & 0xf) * 2) ^ *param_1 >> 4;
  *param_1 = *(ushort *)(&DAT_00013628 + (((uint)uVar1 ^ (uint)(param_2 >> 4)) & 0xf) * 2) ^
             uVar1 >> 4;
  return;
}
