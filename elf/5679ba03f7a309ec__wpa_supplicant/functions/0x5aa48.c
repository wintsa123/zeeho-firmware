// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059194、FUN_0005a5d0、FUN_00020f7a、FUN_000204c8，使用字符串 "Unsupported frequency %u MHz"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005aa48
// 地址：0x5aa48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005aa48(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_1c;

  if (param_3 != 0) {
    iVar4 = 0;
    puVar5 = param_2;
    uStack_1c = param_2;
    while (puVar5 != param_2 + param_3) {
      puVar3 = puVar5 + 1;
      iVar2 = FUN_00059194(*puVar5,(int)&uStack_1c + 2,(int)&uStack_1c + 3);
      puVar5 = puVar3;
      if (iVar2 == 0) {
        iVar4 = iVar4 + 1;
      }
    }
    FUN_0005a5d0(param_1,0xdd);
    FUN_0005a5d0(param_1,(iVar4 + 2) * 2 & 0xfe);
    puVar1 = (undefined1 *)FUN_00020f7a(param_1,3);
    *puVar1 = 0;
    puVar1[1] = 0x13;
    puVar1[2] = 0x74;
    FUN_0005a5d0(param_1);
    do {
      puVar3 = param_2 + 1;
      iVar4 = FUN_00059194(*param_2,(int)&uStack_1c + 2,(int)&uStack_1c + 3);
      if (iVar4 < 0) {
        FUN_000204c8(2,"Unsupported frequency %u MHz",*param_2);
      }
      else {
        FUN_0005a5d0(param_1,uStack_1c._2_1_);
        FUN_0005a5d0(param_1,uStack_1c._3_1_);
      }
      param_2 = puVar3;
    } while (puVar5 != puVar3);
  }
  return;
}
