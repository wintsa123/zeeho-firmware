// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045b44、FUN_00020a34、FUN_0003feae、FUN_00083afc、FUN_00083b24，使用字符串 "WPA: Key negotiation completed with %02x:%02x…"，并访问全局量 DAT_0003feab，根据条件分支处理。
// 名称：FUN_000407b8
// 地址：0x407b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000407b8(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;

  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
  uVar6 = (uint)(byte)param_2[3];
  uVar5 = (uint)(byte)param_2[4];
  uVar1 = *param_2;
  uVar9 = (uint)(byte)param_2[1];
  uVar10 = (uint)(byte)param_2[2];
  uVar4 = (uint)(byte)param_2[5];
  uVar2 = FUN_00045b44(*(undefined4 *)(param_1 + 0x478));
  uVar3 = FUN_00045b44(*(undefined4 *)(param_1 + 0x47c));
  FUN_00020a34(uVar8,3,
               "WPA: Key negotiation completed with %02x:%02x:%02x:%02x:%02x:%02x [PTK=%s GTK=%s]",
               uVar1,uVar9,uVar10,uVar6,uVar5,uVar4,uVar2,uVar3);
  (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0xb])(**(undefined4 **)(param_1 + 0x3e4));
  FUN_0003feae(*(undefined4 *)(param_1 + 0x3e4),9);
  if (param_3 != 0) {
    (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0x11])
              (**(undefined4 **)(param_1 + 0x3e4),param_2,3,1);
    FUN_00083afc(*(undefined4 *)(param_1 + 0x3b8),1);
    uVar7 = *(uint *)(param_1 + 0x480);
    if ((((uVar7 & 0xd42) != 0) || (uVar7 == 0x800000)) || (uVar7 == 0x400000)) {
      FUN_00083b24(*(undefined4 *)(param_1 + 0x3b8),1);
    }
    if (*(int *)(param_1 + 0x3c4) != param_1 + 0x3c4) {
      uVar9 = 0;
      FUN_000256e6(1,0,&DAT_0003feab,param_1,0);
    }
  }
  if ((*(int *)(param_1 + 0x3c0) != 0) && (*(int *)(*(int *)(param_1 + 0x3c0) + 0x74) != 0)) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                 "RSN: Authenticator accepted opportunistic PMKSA entry - marking it valid",
                 *(int *)(param_1 + 0x3e4),uVar9,uVar10,uVar6,uVar5,uVar4,uVar2,uVar3);
    *(undefined4 *)(*(int *)(param_1 + 0x3c0) + 0x74) = 0;
  }
  if ((*(uint *)(param_1 + 0x480) & 0x1300860) == 0) {
    return;
  }
  FUN_0002875c(param_1,0);
  return;
}
