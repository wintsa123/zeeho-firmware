// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000d0640、FUN_0001fc60，使用字符串 "Scan results matching the currently selected …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d1100
// 地址：0xd1100
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d1100(int param_1,int param_2,int *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;

  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_00020a34(param_1,2,"Scan results matching the currently selected network");
    for (uVar11 = 0; uVar11 < *(uint *)(param_1 + 0x198); uVar11 = uVar11 + 1) {
      iVar10 = *(int *)(*(int *)(param_1 + 0x194) + uVar11 * 4);
      iVar7 = FUN_000d0640(param_1,uVar11,iVar10,param_2,param_4,0);
      if (*(int *)(param_1 + 0xf4) == iVar7) {
        FUN_00020a34(param_1,2,
                     "%u: %02x:%02x:%02x:%02x:%02x:%02x freq=%d level=%d snr=%d est_throughput=%u",
                     uVar11,*(undefined1 *)(iVar10 + 0x20),*(undefined1 *)(iVar10 + 0x21),
                     *(undefined1 *)(iVar10 + 0x22),*(undefined1 *)(iVar10 + 0x23),
                     *(undefined1 *)(iVar10 + 0x24),*(undefined1 *)(iVar10 + 0x25),
                     *(undefined4 *)(iVar10 + 0x50),*(undefined4 *)(iVar10 + 0x60),
                     *(undefined4 *)(iVar10 + 0x7c),*(undefined4 *)(iVar10 + 0x78));
      }
    }
  }
  if (param_4 == 0) {
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    pcVar8 = "Selecting BSS from priority group %d";
  }
  else {
    uVar9 = *(undefined4 *)(param_2 + 8);
    pcVar8 = "Try to find BSS matching pre-selected network id=%d";
  }
  FUN_00020a34(param_1,2,pcVar8,uVar9);
  uVar11 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 0x198) <= uVar11) {
      return 0;
    }
    iVar10 = *(int *)(*(int *)(param_1 + 0x194) + uVar11 * 4);
    *(byte *)(param_1 + 0x366) = *(byte *)(param_1 + 0x366) | 0x40;
    iVar7 = FUN_000d0640(param_1,uVar11,iVar10,param_2,param_4,1);
    *param_3 = iVar7;
    *(byte *)(param_1 + 0x366) = *(byte *)(param_1 + 0x366) & 0xbf;
    if (*param_3 != 0) break;
    uVar11 = uVar11 + 1;
  }
  pcVar8 = "current ";
  if (*(int *)(param_1 + 0xfc) != iVar10) {
    pcVar8 = "";
  }
  uVar1 = *(undefined1 *)(iVar10 + 0x25);
  uVar2 = *(undefined1 *)(iVar10 + 0x20);
  uVar3 = *(undefined1 *)(iVar10 + 0x21);
  uVar4 = *(undefined1 *)(iVar10 + 0x22);
  uVar5 = *(undefined1 *)(iVar10 + 0x23);
  uVar6 = *(undefined1 *)(iVar10 + 0x24);
  uVar9 = FUN_0001fc60(iVar10 + 0x2c,*(undefined4 *)(iVar10 + 0x4c));
  FUN_00020a34(param_1,2,"   selected %sBSS %02x:%02x:%02x:%02x:%02x:%02x ssid=\'%s\'",pcVar8,uVar2,
               uVar3,uVar4,uVar5,uVar6,uVar1,uVar9);
  return iVar10;
}
