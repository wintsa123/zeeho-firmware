// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198662c，返回处理结果。
// 名称：FUN_4198bb84
// 地址：0x4198bb84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_4198bb84(undefined4 *param_1,float *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float local_30;
  undefined4 local_2c;
  float local_28 [2];

  local_30 = *param_2;
  local_2c = *param_1;
  local_28[0] = param_2[2] + local_30;
  puVar1 = (undefined4 *)FUN_4198662c(&local_30,&local_2c,local_28);
  local_2c = param_1[1];
  local_30 = param_2[1];
  local_28[0] = param_2[3] + local_30;
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)FUN_4198662c(&local_30,&local_2c,local_28);
  return CONCAT44(*puVar1,uVar2);
}
