// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031e08、FUN_0002a760、FUN_000205b4、FUN_00020530、FUN_000209ac，操作全局量 UNK_0001f7d9，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020cac
// 地址：0x20cac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00020cac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 uVar5;

  iVar1 = FUN_00031e08();
  if (iVar1 != 1) {
    return;
  }
  iVar4 = param_1 + 0x40;
  uVar5 = extraout_r3;
  FUN_0002a760(*(undefined4 *)(param_1 + 0x78));
  FUN_000205b4(param_1,0,0,0,uVar5,unaff_r4);
  FUN_00020530(param_1,0,0,0);
  FUN_000209ac(param_1,0,0,0);
  FUN_00020ae4(param_1,0,0,0);
  FUN_0002e824(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_0002ce70(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_0002ede0(param_1 + 0x48);
  iVar1 = FUN_0002fb48(iVar4);
  if (iVar1 != 0) {
    do {
      iVar2 = *(int *)(iVar1 + 8);
      iVar3 = *(int *)(iVar1 + 4);
      if (iVar3 == *(int *)(param_1 + 0x40)) {
        *(undefined4 *)(iVar2 + 4) = 0;
        FUN_0001f858(iVar2);
        *(undefined4 *)(iVar1 + 8) = 0;
        break;
      }
      *(undefined4 *)(iVar2 + 4) = 0;
      FUN_0001f858(iVar2);
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar1 = iVar3;
    } while (iVar3 != 0);
  }
  FUN_0002fb1c(iVar4);
  FUN_0002a774(*(undefined4 *)(param_1 + 0x78));
  FUN_0002eeb4(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  FUN_0002fb1c(iVar4);
  FUN_0002fc48(param_1 + 0x18,&UNK_0001f7d9,param_1);
  FUN_0002fb1c(param_1 + 0x18);
  FUN_0002fc48(param_1 + 0x1c,FUN_00026440 + 1,0);
  FUN_0002fb1c(param_1 + 0x1c);
  FUN_0002b244(*(undefined4 *)(param_1 + 0x30));
  FUN_0002d444(*(undefined4 *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_00026440(*(undefined4 *)(*(int *)(param_1 + 0x58) + 8));
    FUN_0002f9b4(*(undefined4 *)(param_1 + 0x58));
  }
  FUN_0002cff4(param_1 + 0xc);
  FUN_0002cff4(param_1 + 0x14);
  FUN_0002cfc0(param_1 + 0x10);
  FUN_0002cfc0(param_1 + 8);
  FUN_0002cfb4(param_1 + 0x44);
  FUN_0002cfb4(param_1 + 4);
  FUN_000305a8(param_1);
  return;
}
