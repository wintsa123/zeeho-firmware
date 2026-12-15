// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055550、LAB_0003024c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030228
// 地址：0x30228
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00030228(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  DAT_00055550 = DAT_00055550 + 1;
  if ((*(int *)(param_1 + 0xa8) == 0) && ((param_2 != 0 || param_3 != 0) || param_4 != 0)) {
    if (param_2 == 1 && param_3 == 0) {
      if (param_4 == 0) {
        *param_5 = 1;
        goto LAB_0003024c;
      }
    }
    else {
      if (param_2 == 2 && (param_3 == 0 && param_4 == 0)) {
        *param_5 = 2;
        goto LAB_0003024c;
      }
      if ((param_2 == 0 && param_3 == 0) && param_4 == 2) {
        *param_5 = 3;
        goto LAB_0003024c;
      }
    }
  }
  *param_5 = 0;
LAB_0003024c:
  DAT_00055550 = DAT_00055550 + 1;
  return 0;
}
