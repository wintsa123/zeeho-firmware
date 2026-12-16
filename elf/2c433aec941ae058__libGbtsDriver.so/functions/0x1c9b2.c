// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-E] qcom not used,local address:%02x %02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c9b2
// 地址：0x1c9b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001c9b2(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  int iVar1;
  byte *pbVar2;
  int unaff_r6;
  undefined1 uStack00000028;
  undefined1 uStack00000029;
  undefined1 uStack0000002a;
  undefined1 uStack0000002b;

  *param_4 = param_3;
  param_4[1] = 0xd;
  param_4[2] = uStack0000002b;
  param_4[3] = uStack0000002a;
  param_4[4] = uStack00000029;
  param_4[5] = uStack00000028;
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    pbVar2 = *(byte **)(unaff_r6 + 0x67c);
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
            "[GOC-E] qcom not used,local address:%02x %02x %02x %02x %02x %02x %02x %02x %s",
            (uint)*pbVar2,(uint)pbVar2[1],(uint)pbVar2[2],(uint)pbVar2[3],(uint)pbVar2[4],
            (uint)pbVar2[5],(uint)pbVar2[6],(uint)pbVar2[7],"\n");
  }
  return;
}
