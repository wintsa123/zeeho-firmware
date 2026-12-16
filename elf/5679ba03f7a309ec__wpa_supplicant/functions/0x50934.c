// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000508c8、FUN_000204c8、FUN_00054846、FUN_000257a0、FUN_00056374，使用字符串 "P2P: Delay next P2P search by %d ms to let ex…"，并访问全局量 LAB_00056414_1，根据条件分支处理。
// 名称：FUN_00050934
// 地址：0x50934
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00050934(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  uVar1 = FUN_000508c8();
  if ((param_1[1] != 0) && (*(int *)(param_1[1] + 0x10) != 0)) {
    uVar1 = *(undefined4 *)(param_1[0x33] + 0x2c8);
    FUN_000204c8(2,"P2P: Delay next P2P search by %d ms to let externally triggered scan complete",
                 uVar1);
  }
  iVar2 = *(int *)(*param_1 + 0x60);
  if (*(int *)(iVar2 + 0x530) == 0) {
    FUN_00054846(iVar2,"p2p_scan was not running, but scan results received");
  }
  *(undefined4 *)(iVar2 + 0x530) = 0;
  iVar3 = *(int *)(iVar2 + 0x5ec);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x5ec) = uVar1;
  }
  FUN_000257a0(&LAB_00056414_1,iVar2,0,iVar3,param_4,unaff_r4,unaff_r5,unaff_lr);
  iVar3 = FUN_00056374(iVar2);
  if ((iVar3 == 0) && (*(int *)(iVar2 + 4) == 1)) {
    FUN_00056cf4(iVar2);
    return;
  }
  return;
}
