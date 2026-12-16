// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020f40、FUN_00020fc0、FUN_00083ec4，使用字符串 "EAP: EAP entering state SEND_RESPONSE"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000841b4
// 地址：0x841b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000841b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;

  *(undefined1 *)(param_1 + 0x15) = 1;
  FUN_000204c8(2,"EAP: EAP entering state SEND_RESPONSE",param_3,1,param_4);
  *param_1 = 6;
  FUN_00020f40(param_1[4]);
  iVar5 = param_1[0xe];
  if (iVar5 == 0) {
    FUN_000204c8(2,"EAP: No eapRespData available");
    param_1[4] = 0;
  }
  else {
    if (0x13 < *(uint *)(iVar5 + 4)) {
      param_1[0x30] = 0;
    }
    if (param_1[0x2c] != 0) {
      puVar2 = (undefined4 *)((int)param_1 + 0x8b);
      puVar3 = (undefined4 *)((int)param_1 + 0x77);
      do {
        puVar4 = puVar3 + 1;
        *puVar2 = *puVar3;
        puVar2 = puVar2 + 1;
        puVar3 = puVar4;
      } while (puVar4 != (undefined4 *)((int)param_1 + 0x8b));
    }
    param_1[3] = param_1[7];
    uVar1 = FUN_00020fc0(iVar5);
    param_1[4] = uVar1;
    FUN_00083ec4(param_1,3,1);
  }
  FUN_00083ec4(param_1,5,0);
  (**(code **)(param_1[0x17] + 0x10))(param_1[0x16],0,param_1[0xc]);
  *(undefined1 *)(param_1 + 0x1b) = 0;
  return;
}
