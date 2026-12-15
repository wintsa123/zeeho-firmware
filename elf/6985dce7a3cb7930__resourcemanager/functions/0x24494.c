// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、operator_new、FUN_000249c0、FUN_000247b4、FUN_000247f4，使用字符串 "StateMachine"，并访问全局量 PTR_FUN_0001abac_1_0003fe30，读写参数对象字段。
// 名称：FUN_00024494
// 地址：0x24494
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024494(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [56];

  *param_1 = &PTR_FUN_0001abac_1_0003fe30;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_000226a0(auStack_54,"StateMachine","StateMachine",1);
  pvVar2 = operator_new(0x80);
  FUN_000249c0();
  local_68 = (undefined4 *)0x0;
  local_6c = pvVar2;
  local_68 = operator_new(0x10);
  local_68[1] = 1;
  local_68[2] = 1;
  uVar3 = *param_2;
  local_68[3] = pvVar2;
  *local_68 = &PTR_LAB_0002251e_1_0003fe0c;
  FUN_000247b4(local_6c,uVar3);
  FUN_000247f4(local_6c,0);
  param_1[1] = local_6c;
  FUN_00022a94(param_1 + 2,local_68);
  FUN_000243dc(&local_64,param_1,&local_6c);
  uVar1 = uStack_60;
  uVar3 = local_64;
  local_64 = 0;
  uStack_60 = 0;
  local_5c = param_1[3];
  param_1[3] = uVar3;
  local_58 = param_1[4];
  param_1[4] = uVar1;
  FUN_0001ab9c(&local_58);
  FUN_0001ab9c(&uStack_60);
  FUN_0001ab9c(&local_68);
  FUN_000226ee(auStack_54);
  return param_1;
}
