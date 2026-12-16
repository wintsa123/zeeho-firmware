// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d35c0、FUN_001d3e24、FUN_001d3e4e、FUN_001d3650，操作全局量 PTR_FUN_001d3508_1_00271f98、DAT_00271f5c，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d1efa
// 地址：0x1d1efa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001d1efa(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int local_10;
  int local_c;

  FUN_001d35c0(param_1);
  *param_1 = &PTR_FUN_001d3508_1_00271f98;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_001d3e24(param_1 + 2);
  *(undefined1 *)(param_1 + 0xf) = 1;
  param_1[0x10] = param_2;
  param_1[0x11] = param_4;
  param_1[0x12] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x13) = 1;
  *(undefined1 *)((int)param_1 + 0x4d) = param_3;
  FUN_001d3e4e(param_1 + 0x34);
  for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
    *(undefined1 *)((int)param_1 + local_c + 0x4e) = 0;
    *(undefined1 *)((int)param_1 + local_c + 0x8e) = 0;
  }
  for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
    *(undefined1 *)((int)param_1 + (byte)(&DAT_00271f5c)[local_10 * 0xc] + 0x4e) = 1;
  }
  *(undefined1 *)(param_1 + 0x2d) = 1;
  *(undefined1 *)((int)param_1 + 0xca) = 1;
  *(undefined1 *)(param_1 + 0x33) = 1;
  FUN_001d3650(param_1 + 0x34,0);
  return param_1;
}
