// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000223f2、pthread_cond_init、FUN_000226a0、operator_new、FUN_000226ee，使用字符串 "Looper"，并访问全局量 PTR_FUN_00024930_1_0003fea8，读写参数对象字段。
// 名称：FUN_000249c0
// 地址：0x249c0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000249c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_90 [52];
  undefined4 *local_5c;
  undefined4 local_58 [13];

  *param_1 = &PTR_FUN_00024930_1_0003fea8;
  FUN_000223f2(param_1 + 1);
  pthread_cond_init((pthread_cond_t *)(param_1 + 8),(pthread_condattr_t *)0x0);
  param_1[0x14] = param_1 + 0x16;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1a] = param_1 + 0x1a;
  param_1[0x1b] = param_1 + 0x1a;
  FUN_000226a0(auStack_90,"Looper","Looper",1);
  puVar1 = operator_new(0x14);
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  puVar1[3] = param_1;
  *puVar1 = &PTR_FUN_0002472c_1_0003fe6c;
  FUN_000226a0(&local_5c,"LooperThread","LooperThread",1);
  FUN_000226ee(&local_5c);
  local_58[0] = 0;
  local_5c = puVar1;
  puVar2 = operator_new(0x10);
  puVar2[1] = 1;
  puVar2[2] = 1;
  puVar3 = (undefined4 *)param_1[0x1d];
  puVar2[3] = puVar1;
  *puVar2 = &PTR_LAB_00024708_1_0003fe80;
  param_1[0x1d] = local_5c;
  local_58[0] = param_1[0x1e];
  param_1[0x1e] = puVar2;
  local_5c = puVar3;
  FUN_0001ab9c(local_58);
  FUN_000226ee(auStack_90);
  return param_1;
}
