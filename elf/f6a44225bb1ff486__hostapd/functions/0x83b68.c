// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083a70、FUN_00027d9a、FUN_00083b38、FUN_000337a0，使用字符串 "dhcp_snoop: Found DHCPACK for %02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083b68
// 地址：0x83b68
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00083b68(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  code *pcVar15;
  byte bVar16;
  int iVar17;
  int *piVar18;

  if (((3 < param_4 + -0x116) &&
      (uVar11 = (*(ushort *)(param_3 + 0x10) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 0x10) >> 8)
      , uVar11 <= param_4 - 0xeU)) && (*(int *)(param_3 + 0x116) == 0x63538263)) {
    uVar10 = 0;
    pbVar12 = param_3 + uVar11 + 0xe;
    iVar17 = 0x20;
    bVar16 = 0;
    pbVar14 = param_3 + 0x11a;
    while (pbVar13 = pbVar14, pbVar13 < pbVar12) {
      pbVar14 = pbVar13 + 1;
      bVar7 = *pbVar13;
      if (bVar7 == 0xff) break;
      if (bVar7 != 0) {
        if (((pbVar12 <= pbVar14) ||
            (uVar11 = (uint)pbVar13[1], (int)pbVar12 - (int)pbVar14 <= (int)uVar11)) ||
           (pbVar14 = pbVar14 + uVar11 + 1, pbVar12 <= pbVar14)) break;
        if (bVar7 == 1) {
          if (uVar11 == 4) {
            uVar11 = *(uint *)(pbVar13 + 2);
            uVar10 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18;
          }
          if (uVar10 == 0) {
            return;
          }
          for (; -1 < (int)(uVar10 << 0x1f); uVar10 = uVar10 >> 1) {
            iVar17 = iVar17 + -1;
          }
        }
        else if ((bVar7 == 0x35) && (uVar11 != 0)) {
          bVar16 = pbVar13[2];
        }
      }
    }
    if ((*(int *)(*(int *)(param_1 + 8) + 0x3ac) != 0) &&
       ((*param_3 & param_3[1] & param_3[2] & param_3[3] & param_3[4] & param_3[5]) == 0xff)) {
      for (piVar18 = *(int **)(param_1 + 0x1c); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        if (piVar18[8] << 0x1a < 0) {
          FUN_00083a70(param_1,piVar18,param_3,param_4);
        }
      }
    }
    if (((bVar16 == 5) && (*(int *)(param_3 + 0x3a) != 0)) &&
       (iVar8 = FUN_00027d9a(param_1,param_3 + 0x46), iVar8 != 0)) {
      uVar1 = *(undefined1 *)(iVar8 + 0xc);
      uVar2 = *(undefined1 *)(iVar8 + 0xd);
      uVar3 = *(undefined1 *)(iVar8 + 8);
      uVar4 = *(undefined1 *)(iVar8 + 9);
      uVar5 = *(undefined1 *)(iVar8 + 10);
      uVar6 = *(undefined1 *)(iVar8 + 0xb);
      uVar11 = *(uint *)(param_3 + 0x3a);
      uVar9 = FUN_00083b38(uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                           (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18);
      FUN_000337a0(2,
                   "dhcp_snoop: Found DHCPACK for %02x:%02x:%02x:%02x:%02x:%02x @ IPv4 address %s/%d"
                   ,uVar3,uVar4,uVar5,uVar6,uVar1,uVar2,uVar9,iVar17);
      uVar11 = *(uint *)(iVar8 + 0x10);
      if (uVar11 != *(uint *)(param_3 + 0x3a)) {
        if (uVar11 != 0) {
          uVar9 = FUN_00083b38(uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                               (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18);
          FUN_000337a0(2,"dhcp_snoop: Removing IPv4 address %s from the ip neigh table",uVar9);
          if (((*(int *)(param_1 + 0x51c) != 0) && (*(int *)(param_1 + 0x520) != 0)) &&
             (pcVar15 = *(code **)(*(int *)(param_1 + 0x51c) + 0x164), pcVar15 != (code *)0x0)) {
            (*pcVar15)(*(int *)(param_1 + 0x520),4,iVar8 + 0x10);
          }
        }
        if (((*(int *)(param_1 + 0x51c) == 0) || (*(int *)(param_1 + 0x520) == 0)) ||
           (pcVar15 = *(code **)(*(int *)(param_1 + 0x51c) + 0x160), pcVar15 == (code *)0x0)) {
          iVar17 = -1;
        }
        else {
          iVar17 = (*pcVar15)(*(int *)(param_1 + 0x520),4,param_3 + 0x3a,iVar17,iVar8 + 8);
          if (iVar17 == 0) {
            *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(param_3 + 0x3a);
            return;
          }
        }
        FUN_000337a0(2,"dhcp_snoop: Adding ip neigh table failed: %d",iVar17);
        return;
      }
    }
  }
  return;
}
