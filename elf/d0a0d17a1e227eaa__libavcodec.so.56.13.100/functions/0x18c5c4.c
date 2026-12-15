// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017dcf8、FUN_00182a80、FUN_0018b924，读写参数对象字段。
// 名称：FUN_0018c5c4
// 地址：0x18c5c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018c5c4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_0017dcf8(auStack_b0,param_2,8,param_3);
  puVar1 = (undefined4 *)(param_2 + param_3 * -2);
  uStack_40 = *(undefined4 *)((int)puVar1 + param_3 * 6);
  local_44 = *(undefined4 *)((int)puVar1 + param_3 * 5 + 4);
  local_34 = *(undefined4 *)((int)puVar1 + param_3 * 7 + 4);
  local_3c = *(undefined4 *)((int)puVar1 + param_3 * 6 + 4);
  local_38 = *(undefined4 *)((int)puVar1 + param_3 * 7);
  local_48 = *(undefined4 *)((int)puVar1 + param_3 * 5);
  local_4c = puVar1[param_3 + 1];
  local_54 = *(undefined4 *)((int)puVar1 + param_3 * 3 + 4);
  local_50 = puVar1[param_3];
  local_5c = *(undefined4 *)((int)puVar1 + param_3 * 2 + 4);
  local_64 = *(undefined4 *)((int)puVar1 + param_3 + 4);
  local_58 = *(undefined4 *)((int)puVar1 + param_3 * 3);
  local_60 = *(undefined4 *)((int)puVar1 + param_3 * 2);
  local_70 = *puVar1;
  local_68 = *(undefined4 *)((int)puVar1 + param_3);
  uStack_6c = puVar1[1];
  local_30 = puVar1[param_3 * 2];
  uStack_2c = puVar1[param_3 * 2 + 1];
  FUN_00182a80(auStack_90,&local_60,8);
  FUN_0018b924(param_1,auStack_b0,auStack_90,param_3,8);
  return;
}
