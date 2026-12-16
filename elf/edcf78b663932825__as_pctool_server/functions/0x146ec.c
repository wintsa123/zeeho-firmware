// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000158f0、AudioCreator::createAudioAppSetting、AudioCreator::createAudioSourceSetting、AudioCreator::createAudioMixerSetting、AudioCreator::createAudioVolumeSetting，操作全局量 DAT_00027bec、PTR_FUN_00011420_1_00027dd4，读写参数对象字段，返回处理结果。
// 名称：FUN_000146ec
// 地址：0x146ec
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000146ec(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = param_1 + 1;
  *param_1 = &DAT_00027bec;
  FUN_000158f0(puVar3);
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_00011420_1_00027dd4;
  param_1[1] = &PTR_LAB_00011494_1_00027df0;
  uVar1 = AudioCreator::createAudioAppSetting();
  param_1[5] = uVar1;
  uVar1 = AudioCreator::createAudioSourceSetting();
  param_1[6] = uVar1;
  uVar1 = AudioCreator::createAudioMixerSetting();
  param_1[7] = uVar1;
  uVar1 = AudioCreator::createAudioVolumeSetting();
  param_1[8] = uVar1;
  uVar1 = AudioCreator::createAudioToolSetting();
  param_1[9] = uVar1;
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a8c_1_00027c40;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a94_1_00027c08;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a88_1_00027c5c;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a84_1_00027c78;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a80_1_00027c94;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a7c_1_00027cb0;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a78_1_00027ccc;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a74_1_00027ce8;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a70_1_00027d04;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a6c_1_00027d20;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a68_1_00027d3c;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a64_1_00027d58;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a60_1_00027d74;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a90_1_00027c24;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a5c_1_00027d90;
  FUN_0001573c(puVar3);
  puVar2 = operator_new(8);
  puVar2[1] = param_1;
  *puVar2 = &PTR_LAB_00014a58_1_00027dac;
  FUN_0001573c(puVar3);
  return param_1;
}
