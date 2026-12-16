// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_000241f0_1_00057588，根据条件分支处理。
// 名称：FUN_000241f0
// 地址：0x241f0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000241f0(undefined4 *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1[3];
  *param_1 = &PTR_FUN_000241f0_1_00057588;
  param_1[1] = &PTR_LAB_00024260_1_000575a4;
  iVar1 = (**(code **)(iVar1 + 0x30))((int *)param_1[3],0x6002,0);
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
               "~ServerFifoSetting",0x2b,"disable apt failed\n");
  return param_1;
}
