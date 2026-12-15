// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_0005a710、FUN_0005a760、FUN_0005ab78、FUN_0005a79c，使用字符串 "Sending Device Discoverability Response to %0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000608a8
// 地址：0x608a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000608a8(int *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_00020e90(100);
  if (iVar1 == 0) {
    return;
  }
  FUN_0005a710(iVar1,6,param_2);
  uVar2 = FUN_0005a760(iVar1);
  FUN_0005ab78(iVar1,param_5);
  FUN_0005a79c(iVar1,uVar2);
  FUN_00054846(param_1,
               "Sending Device Discoverability Response to %02x:%02x:%02x:%02x:%02x:%02x (status %u freq %d)"
               ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_5,param_4);
  param_1[0x123] = 0xb;
  iVar3 = FUN_00057b48(param_1,param_4,param_3,*param_1 + 0x84c,*param_1 + 0x84c,
                       *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4),200);
  if (iVar3 < 0) {
    FUN_00054846(param_1,"Failed to send Action frame");
  }
  FUN_00020f40(iVar1);
  return;
}
