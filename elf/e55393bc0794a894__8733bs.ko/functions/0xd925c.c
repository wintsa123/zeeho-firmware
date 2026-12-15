// 功能：实现 phydm_get_cfo_info_ac：查询、读取或获取所需数据；调用 odm_read_4byte、odm_get_bb_reg、phydm_cnvrt_2_sign，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_get_cfo_info_ac
// 地址：0xd925c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_cfo_info_ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint local_58 [13];

  local_58[9] = 0;
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[8] = odm_read_4byte(param_1,0xd0c);
  local_58[4] = odm_read_4byte(param_1,0xd10);
  local_58[0] = odm_get_bb_reg(param_1,0xd14,0x1fff0000);
  if (*(char *)(param_1 + 0x90) != '\0') {
    bVar4 = 0;
    do {
      uVar5 = (uint)bVar4;
      uVar3 = local_58[uVar5 + 8];
      iVar1 = phydm_cnvrt_2_sign(uVar3 & 0xfff,0xc);
      iVar2 = uVar5 * 4 + param_2;
      *(int *)(param_2 + uVar5 * 4) = iVar1 * 0x98;
      iVar1 = phydm_cnvrt_2_sign(uVar3 >> 0x10,0xd);
      *(int *)(iVar2 + 0x10) = iVar1 * 0x4c;
      uVar3 = local_58[uVar5 + 4];
      iVar1 = phydm_cnvrt_2_sign(uVar3 & 0x7ff,0xb);
      *(int *)(iVar2 + 0x30) = iVar1 * 0x131;
      iVar1 = phydm_cnvrt_2_sign(uVar3 >> 0x10,0xd);
      *(int *)(iVar2 + 0x20) = iVar1 * 0x4c;
      iVar1 = phydm_cnvrt_2_sign(local_58[uVar5],0xd);
      *(int *)(iVar2 + 0x40) = iVar1 * 0x4c;
      bVar4 = bVar4 + 1;
    } while (bVar4 < *(byte *)(param_1 + 0x90));
  }
  return;
}
