// 功能：实现 dfb_colorhash_lookup：查询、读取或获取所需数据；调用 direct_mutex_lock、direct_mutex_unlock，操作全局量 DAT_000c0c24，根据条件分支处理，包含循环遍历。
// 名称：dfb_colorhash_lookup
// 地址：0x451c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_colorhash_lookup(int param_1,uint param_2,int param_3,int param_4,byte param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;

  uVar12 = (uint)param_6;
  uVar5 = (uint)param_5 | param_4 << 8 | param_3 << 0x10 | uVar12 << 0x18;
  if (param_1 == 0) {
    param_1 = DAT_000c0c24;
  }
  direct_mutex_lock(param_1 + 0x14);
  iVar6 = ((uVar5 ^ param_2) % 0x337) * 0xc;
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_2 + 0x14);
  iVar7 = iVar3 + iVar6;
  if ((*(int *)(iVar7 + 8) == iVar1) && (*(uint *)(iVar3 + iVar6) == uVar5)) {
    iVar8 = *(int *)(iVar7 + 4);
  }
  else {
    pbVar9 = *(byte **)(param_2 + 0xb0);
    if (*(int *)(param_2 + 0xac) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      iVar11 = 0;
      iVar14 = 0;
      do {
        iVar13 = (uint)pbVar9[2] - param_4;
        iVar2 = (uint)pbVar9[1] - param_3;
        iVar10 = (uint)pbVar9[3] - (uint)param_5;
        iVar4 = *pbVar9 - uVar12;
        if (uVar12 == 0) {
          iVar2 = iVar4 * iVar4 + iVar2 + iVar13 + iVar10;
        }
        else {
          iVar2 = iVar10 * iVar10 + iVar2 * iVar2 + iVar13 * iVar13 + (iVar4 * iVar4 >> 6);
        }
        pbVar9 = pbVar9 + 4;
        if (iVar11 == 0 || iVar2 < iVar14) {
          iVar14 = iVar2;
          iVar8 = iVar11;
        }
        iVar11 = iVar11 + 1;
      } while ((iVar2 != 0) && (iVar11 != *(int *)(param_2 + 0xac)));
    }
    *(uint *)(iVar3 + iVar6) = uVar5;
    *(int *)(iVar7 + 4) = iVar8;
    *(int *)(iVar7 + 8) = iVar1;
  }
  direct_mutex_unlock(param_1 + 0x14);
  return iVar8;
}
