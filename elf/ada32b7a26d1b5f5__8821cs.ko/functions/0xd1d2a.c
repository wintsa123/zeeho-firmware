// 功能：实现 phydm_get_phy_sts_type2：查询、读取或获取所需数据；调用 phydm_set_per_path_phy_info、phydm_pw_2_percent，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_get_phy_sts_type2
// 地址：0xd1d2a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_phy_sts_type2(int param_1,int param_2,char *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  char cVar7;

  uVar3 = 0;
  bVar5 = 0;
  iVar6 = -0x78;
  do {
    if ((*(byte *)(param_1 + 0x189) >> (uVar3 & 0xff) & 1) != 0) {
      bVar5 = bVar5 + 1;
      if (*(byte *)(param_1 + 0x90) < bVar5) break;
      iVar4 = (int)(char)(*(char *)(param_2 + 1 + uVar3) + -0x6e);
      phydm_set_per_path_phy_info(uVar3 & 0xff,iVar4,0,0,0,0,param_4);
      if (iVar6 < iVar4) {
        iVar6 = iVar4;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  if (bVar5 != 0) {
    *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xfc | bVar5 - 1 & 3;
  }
  if ((byte)(*param_3 - 4U) < 8) {
    bVar5 = *(byte *)(param_2 + 5) & 0xf;
  }
  else {
    bVar5 = *(byte *)(param_2 + 5) >> 4;
  }
  *(char *)(param_1 + 0x580) = (char)((*(byte *)(param_2 + 7) & 0x3f) >> 5);
  *(char *)(param_1 + 0x581) = (char)((*(byte *)(param_2 + 7) & 0x7f) >> 6);
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    cVar7 = bVar5 == 3;
    if ((*(uint *)(param_1 + 0x50) & 0xc31f19) == 0) {
      cVar7 = '\0';
    }
  }
  else if ((byte)(bVar5 - 1) < 8) {
    cVar7 = '\0';
  }
  else if ((byte)(bVar5 - 9) < 4) {
    cVar7 = '\x01';
  }
  else if (bVar5 < 0xd) {
    cVar7 = '\0';
  }
  else {
    cVar7 = '\x02';
  }
  uVar2 = *(undefined1 *)(param_2 + 6);
  bVar1 = *(byte *)(param_2 + 7);
  *(char *)(param_4 + 0x20) = (char)iVar6;
  *(char *)(param_4 + 0x21) = (char)iVar6;
  *(undefined1 *)(param_4 + 0x32) = uVar2;
  *(byte *)(param_4 + 0x33) = *(byte *)(param_4 + 0x33) & 0xfc | (bVar1 >> 7) << 1;
  *(byte *)(param_4 + 0x31) = *(byte *)(param_4 + 0x31) & 0xf0 | bVar5;
  uVar2 = phydm_pw_2_percent(iVar6);
  *(undefined1 *)(param_4 + 1) = uVar2;
  *(undefined1 *)(param_4 + 2) = 0;
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xe3 | cVar7 << 2;
  return;
}
