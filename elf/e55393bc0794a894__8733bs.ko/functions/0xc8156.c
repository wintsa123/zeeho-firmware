// 功能：实现 phydm_rx_avg_phy_rate：处理相关业务逻辑；调用 __aeabi_uidiv，使用字符串 "phydm_fw_dm_ctrl_en"，并访问全局量 LAB_000c81a2，根据条件分支处理。
// 名称：phydm_rx_avg_phy_rate
// 地址：0xc8156
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined2 phydm_rx_avg_phy_rate(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;

  if (*(char *)(param_1 + 0x2632) == '\0') {
    if (*(char *)(param_1 + 0x265c) == '\0') {
      bVar1 = **(byte **)(param_1 + 0x111c) < 0x24;
      uVar5 = 0;
      iVar3 = 0;
      iVar4 = 0;
      do {
        uVar8 = uVar5 & 0xff;
        if ((uVar8 != 0 || !bVar1) && (uVar8 != 4 || bVar1)) {
          uVar10 = (uint)*(ushort *)(param_1 + 0x25f6 + uVar5 * 2);
          iVar3 = uVar10 * *(ushort *)(phy_rate_table + uVar5 * 2) + iVar3;
          iVar4 = iVar4 + uVar10;
          if (0xb < (uVar8 + 1 & 0xff)) goto code_r0x000c82be;
        }
        uVar5 = uVar5 + 1;
      } while( true );
    }
    puVar9 = (ushort *)(phy_rate_table + 0x56);
    puVar7 = (ushort *)(param_1 + 0x2632);
    iVar3 = 0;
    iVar4 = 0;
    do {
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
      iVar3 = (uint)*puVar7 * ((uint)*puVar9 << **(sbyte **)(param_1 + 0x1118) & 0xffff) + iVar3;
      iVar4 = iVar4 + (uint)*puVar7;
    } while (puVar7 != (ushort *)(param_1 + 0x2646));
    iVar12 = 0x2c;
  }
  else {
    iVar3 = 0;
    iVar4 = 0;
    puVar7 = (ushort *)(param_1 + 0x260e);
    puVar9 = (ushort *)(phy_rate_table + 0x18);
    do {
      puVar6 = puVar7 + 1;
      iVar3 = (uint)*puVar7 * ((uint)*puVar9 << **(sbyte **)(param_1 + 0x1118) & 0xffff) + iVar3;
      iVar4 = iVar4 + (uint)*puVar7;
      puVar7 = puVar6;
      puVar9 = puVar9 + 1;
    } while (puVar6 != (ushort *)(param_1 + 0x261e));
    iVar12 = 0xc;
  }
LAB_000c81a2:
  if (*(char *)(param_1 + 0x265d) != '\0') {
    psVar11 = (short *)("phydm_fw_dm_ctrl_en" + iVar12 * 2 + 0x12);
    puVar7 = (ushort *)(param_1 + 0x2646);
    do {
      puVar7 = puVar7 + 1;
      psVar11 = psVar11 + 1;
      iVar3 = (uint)*puVar7 * (uint)(ushort)(*psVar11 << 1) + iVar3;
      iVar4 = iVar4 + (uint)*puVar7;
    } while (puVar7 != (ushort *)(param_1 + 0x265a));
  }
  if (*(char *)(param_1 + 0x2633) != '\0') {
    puVar9 = (ushort *)("phydm_fw_dm_ctrl_en" + iVar12 * 2 + 0x12);
    puVar7 = (ushort *)(param_1 + 0x261c);
    do {
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
      iVar3 = (uint)*puVar7 * (uint)*puVar9 + iVar3;
      iVar4 = iVar4 + (uint)*puVar7;
    } while (puVar7 != (ushort *)(param_1 + 0x2630));
  }
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = __aeabi_uidiv(iVar3);
  }
  return uVar2;
code_r0x000c82be:
  iVar12 = 0;
  goto LAB_000c81a2;
}
