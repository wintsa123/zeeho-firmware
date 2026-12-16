// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，返回处理结果。
// 名称：FUN_0002bbe0
// 地址：0x2bbe0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bbe0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  if (param_2 == 0) {
    param_2 = param_1[2] + *(int *)(iVar1 + 0xc);
  }
  (**(code **)(iVar1 + 8))(param_2,param_1[1],param_3,*(code **)(iVar1 + 8),param_4);
  (**(code **)(iVar1 + 4))(param_1[2],param_2,*(undefined4 *)(iVar1 + 0x14));
  (**(code **)(iVar1 + 8))(param_2,param_1[2]);
  (*DAT_00075874)(param_1);
  return 0;
}
