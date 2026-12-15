// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_calc_output_dimensions，操作全局量 LAB_00012cdc_1、LAB_00012cf0_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00012df0
// 地址：0x12df0
// 组件：djpeg
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012df0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x13c);
  iVar3 = param_1[0xb];
  *puVar1 = &LAB_00012cdc_1;
  puVar1[6] = param_1;
  puVar1[1] = 0x128e9;
  puVar1[2] = &LAB_00012cf0_1;
  if (1 < iVar3 - 1U) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x3f7;
    (*(code *)*puVar4)(param_1);
    iVar3 = param_1[0xb];
  }
  if ((iVar3 != 1) || (8 < param_1[0x35])) {
    param_1[0x15] = 1;
    if (0x100 < param_1[0x18]) {
      param_1[0x18] = 0x100;
    }
  }
  jpeg_calc_output_dimensions(param_1);
  if (param_1[0x1f] != 1) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x3f5;
    (*(code *)*puVar4)(param_1);
  }
  uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,param_1[0x1c]);
  puVar1[4] = uVar2;
  puVar1[5] = 1;
  return puVar1;
}
