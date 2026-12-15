// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013684。
// 名称：FUN_000136ae
// 地址：0x136ae
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000136ae(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,undefined4 param_4,
                 uint param_5)

{
  undefined4 uVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 local_20;
  ushort local_1e;
  undefined2 local_1c;
  undefined1 local_1a;
  undefined1 local_19;

  local_40 = *param_1;
  uStack_3c = param_1[1];
  uStack_38 = param_1[2];
  uStack_34 = param_1[3];
  local_30 = *param_2;
  uStack_2c = param_2[1];
  uStack_28 = param_2[2];
  uStack_24 = param_2[3];
  local_1e = (ushort)((param_5 & 0xff) << 8) | (ushort)(param_5 >> 8) & 0xff;
  local_20 = 0;
  local_1c = 0;
  local_1a = 0;
  local_19 = param_3;
  uVar1 = FUN_00013684(param_4,param_5);
  FUN_00013684(&local_40,0x28,uVar1);
  return;
}
