// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fabc，操作全局量 DAT_001723c9，根据条件分支处理，返回处理结果。
// 名称：FUN_0001fc60
// 地址：0x1fc60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001fc60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    DAT_001723c9 = 0;
  }
  else {
    FUN_0001fabc(&DAT_001723c9,0x81,param_1,param_2,param_4);
  }
  return &DAT_001723c9;
}
