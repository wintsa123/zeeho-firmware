// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0007ca94
// 地址：0x7ca94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ca94(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((((*param_1 != 0) && (uVar1 = 0, param_1[1] != 0)) && (uVar1 = 0, param_1[2] != 0)) &&
     (((uVar1 = 0, param_1[3] != 0 && (uVar1 = 0, param_1[4] != 0)) &&
      ((uVar1 = 0, param_1[5] != 0 && (uVar1 = 0, param_1[6] != 0)))))) {
    uVar1 = 1;
  }
  return uVar1;
}
