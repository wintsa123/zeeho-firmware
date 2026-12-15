// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Request_Metrics、FUN_00032bac，根据条件分支处理，返回处理结果。
// 名称：FUN_00032bd8
// 地址：0x32bd8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00032bd8(undefined4 *param_1)

{
  int iVar1;

  FT_Request_Metrics(*param_1);
  iVar1 = FUN_00032bac(*param_1);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 4))(param_1[10],param_1[4],param_1[5],0,0);
  }
  return 0;
}
