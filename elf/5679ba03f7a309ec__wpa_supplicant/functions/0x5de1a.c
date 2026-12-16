// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f7a、FUN_0005a79c。
// 名称：FUN_0005de1a
// 地址：0x5de1a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005de1a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1);
  *puVar1 = 0xdd;
  uVar2 = FUN_00020f7a(param_1,1);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,4);
  *puVar1 = 0;
  puVar1[1] = 0x50;
  puVar1[2] = 0xf2;
  puVar1[3] = 4;
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  *puVar1 = 0x10;
  puVar1[1] = 8;
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  *puVar1 = 0;
  puVar1[1] = 2;
  puVar1 = (undefined1 *)FUN_00020f7a(param_1);
  *puVar1 = (char)((uint)param_2 >> 8);
  puVar1[1] = (char)param_2;
  FUN_0005a79c(param_1,uVar2,extraout_r2,param_4);
  return;
}
