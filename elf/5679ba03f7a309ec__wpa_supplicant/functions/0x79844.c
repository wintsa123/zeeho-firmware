// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077c14、FUN_00078ed8，操作全局量 DAT_000f17bc，读写参数对象字段。
// 名称：FUN_00079844
// 地址：0x79844
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00079844(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  FUN_00077c14(param_1,&DAT_000f17bc);
  FUN_00078ed8(param_1,0,extraout_r2,param_4);
  return;
}
