// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002026a、FUN_00020e90、FUN_000218c0、FUN_00020f7a、FUN_00021904，使用字符串 "RRM: Link measurement report"，并访问全局量 LAB_00022248，根据条件分支处理。
// 名称：FUN_00022230
// 地址：0x22230
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00022230(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4,undefined4 param_5
                 )

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  code *pcVar8;

  if (*(int *)(param_1 + 0x1c0) == 9) {
    if ((int)((uint)*(byte *)(param_1 + 0xe24) << 0x1f) < 0) {
      if (*(int *)(param_1 + 0x2f4) << 0x1c < 0) {
        if (2 < param_4) {
          uVar1 = *param_3;
          bVar2 = FUN_0002026a(param_5);
          iVar4 = FUN_00020e90(0xb);
          if (iVar4 != 0) {
            FUN_000218c0(iVar4,5);
            FUN_000218c0(iVar4,3);
            puVar5 = (uint *)FUN_00020f7a(iVar4,9);
            *puVar5 = (uint)CONCAT12(2,CONCAT11(0x23,uVar1));
            puVar5[1] = (uint)bVar2 << 0x18;
            *(undefined1 *)(puVar5 + 2) = 0xff;
            FUN_00021904("RRM: Link measurement report",iVar4);
            pcVar8 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
            if ((pcVar8 == (code *)0x0) ||
               (iVar6 = (*pcVar8)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),
                                  0,param_2,param_1 + 0x44,param_1 + 0xdc,*(undefined4 *)(iVar4 + 8)
                                  ,*(undefined4 *)(iVar4 + 4),0), iVar6 != 0)) {
              FUN_000204c8(5,"RRM: Link measurement report failed. Send action failed");
            }
            FUN_00020f40(iVar4);
            return;
          }
          pcVar7 = "RRM: Link measurement report failed. Buffer allocation failed";
          uVar3 = 5;
          goto LAB_00022248;
        }
        pcVar7 = "RRM: Link measurement report failed. Request too short";
      }
      else {
        pcVar7 = "RRM: Measurement report failed. TX power insertion not supported";
      }
    }
    else {
      pcVar7 = "RRM: Ignoring link measurement request. Not RRM network";
    }
  }
  else {
    pcVar7 = "RRM: Ignoring link measurement request. Not associated";
  }
  uVar3 = 3;
LAB_00022248:
  FUN_000204c8(uVar3,pcVar7);
  return;
}
