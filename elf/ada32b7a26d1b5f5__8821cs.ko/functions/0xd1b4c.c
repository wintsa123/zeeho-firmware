// 功能：实现 phydm_get_phy_sts_type1：查询、读取或获取所需数据；调用 phydm_set_per_path_phy_info、phydm_pw_2_percent、phydm_parsing_cfo，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_get_phy_sts_type1
// 地址：0xd1b4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_phy_sts_type1(int param_1,char *param_2,char *param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte local_2c [8];

  local_2c[0] = param_2[10] & 7;
  local_2c[1] = (char)(((byte)param_2[10] & 0x3f) >> 3);
  local_2c[2] = param_2[0xb] & 7;
  local_2c[3] = (char)(((byte)param_2[0xb] & 0x3f) >> 3);
  uVar10 = 0;
  uVar11 = 0;
  iVar13 = -0x78;
  pcVar4 = param_2;
  do {
    if ((*(byte *)(param_1 + 0x189) >> (uVar10 & 0xff) & 1) != 0) {
      uVar11 = uVar11 + 1 & 0xff;
      if (*(byte *)(param_1 + 0x90) < uVar11) break;
      cVar2 = pcVar4[1];
      iVar12 = (int)(char)(cVar2 + -0x6e);
      iVar7 = (int)param_3[2];
      iVar8 = iVar7;
      if (iVar7 < 0) {
        iVar8 = param_1 + 0x193;
      }
      if (iVar7 < 0) {
        *(char *)(iVar8 + uVar10) = cVar2;
      }
      phydm_set_per_path_phy_info
                (uVar10 & 0xff,iVar12,(int)param_2[uVar11 + 0xf],(int)pcVar4[0x14],(int)pcVar4[0x18]
                 ,local_2c[uVar10],param_4);
      if (iVar13 < iVar12) {
        iVar13 = iVar12;
      }
    }
    uVar10 = uVar10 + 1;
    pcVar4 = pcVar4 + 1;
  } while (uVar10 != 4);
  if (uVar11 != 0) {
    *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xfc | (char)uVar11 - 1U & 3;
  }
  bVar9 = (param_2[0xd] & 0x7eU) != 0x7e && (param_2[0xd] & 0x7eU) != 0;
  if (bVar9) {
    *(int *)(param_1 + 0x564) = *(int *)(param_1 + 0x564) + 1;
  }
  *(uint *)(param_1 + 0x568) = *(int *)(param_1 + 0x568) + (uint)((byte)param_2[7] >> 7);
  *(char *)(param_1 + 0x580) = (char)(((byte)param_2[7] & 0x3f) >> 5);
  *(char *)(param_1 + 0x581) = (char)(((byte)param_2[7] & 0x7f) >> 6);
  if ((byte)(*param_3 - 4U) < 8) {
    bVar6 = param_2[5] & 0xf;
  }
  else {
    bVar6 = (byte)param_2[5] >> 4;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    uVar10 = 0;
    if (((*(uint *)(param_1 + 0x50) & 0xc31f19) != 0) && (uVar10 = 0, (param_2[0xf] & 0x30U) != 0))
    {
      if ((byte)(bVar6 - 1) < 2) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
    }
  }
  else if ((byte)(bVar6 - 1) < 8) {
    uVar10 = 0;
  }
  else if ((byte)(bVar6 - 9) < 4) {
    uVar10 = 1;
  }
  else if (bVar6 < 0xd) {
    uVar10 = ((byte)param_2[0xf] & 0x3f) >> 4;
  }
  else {
    uVar10 = 2;
  }
  cVar2 = param_2[6];
  bVar3 = param_2[7];
  uVar1 = *(undefined1 *)(param_4 + 7);
  *(char *)(param_4 + 0x20) = (char)iVar13;
  *(char *)(param_4 + 0x21) = (char)iVar13;
  *(char *)(param_4 + 0x32) = cVar2;
  *(byte *)(param_4 + 0x33) = *(byte *)(param_4 + 0x33) & 0xfc | (bVar3 >> 7) << 1 | bVar9;
  *(byte *)(param_4 + 0x31) = *(byte *)(param_4 + 0x31) & 0xf0 | bVar6;
  uVar5 = phydm_pw_2_percent(iVar13);
  *(undefined1 *)(param_4 + 1) = uVar5;
  *(undefined1 *)(param_4 + 2) = uVar1;
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xe3 | (byte)(uVar10 << 2);
  phydm_parsing_cfo(param_1,param_3,param_2 + 0x14,((byte)param_3[2] & 0xf) >> 1);
  return;
}
