// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000135f4，读写参数对象字段。
// 名称：FUN_00012800
// 地址：0x12800
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00012800(undefined4 param_1,undefined4 *param_2)

{
  FUN_000135f4(param_1,*param_2);
  *param_2 = 0;
  param_2[1] = 0;
  return;
}
