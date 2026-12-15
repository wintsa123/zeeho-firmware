// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，操作全局量 LAB_00033b58、LAB_00033ad4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033a48
// 地址：0x33a48
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00033a48(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int local_2c [2];

  pbVar8 = (byte *)(param_1 + 5);
  local_2c[0] = 0;
  if (pbVar8 <= param_2) {
    iVar9 = param_3[0x17];
    uVar6 = (uint)*(byte *)(param_1 + 4);
    bVar1 = *(byte *)(param_1 + 3);
    if ((uint)param_3[0x18] < iVar9 + uVar6) {
      uVar7 = iVar9 + uVar6 + 3 & 0xfffffffc;
      iVar3 = ft_mem_realloc(*param_3,0x24,iVar9,uVar7,param_3[0x19],local_2c);
      param_3[0x19] = iVar3;
      if (local_2c[0] != 0) {
        return local_2c[0];
      }
      iVar9 = param_3[0x17];
      param_3[0x18] = uVar7;
    }
    else {
      iVar3 = param_3[0x19];
    }
    if ((bVar1 & 2) == 0) {
      iVar2 = (bVar1 & 1) + 8;
    }
    else {
      iVar2 = (bVar1 & 1) + 9;
    }
    if ((bVar1 & 4) != 0) {
      iVar2 = iVar2 + 1;
    }
    if ((bVar1 & 8) != 0) {
      iVar2 = iVar2 + 1;
    }
    if ((bVar1 & 0x10) != 0) {
      iVar2 = iVar2 + 1;
    }
    if (pbVar8 + uVar6 * iVar2 <= param_2) {
      if (uVar6 != 0) {
        uVar7 = 0;
        iVar3 = iVar9 * 0x24 + 0x24 + iVar3;
        do {
          while ((bVar1 & 1) == 0) {
            pbVar4 = pbVar8 + 1;
            *(uint *)(iVar3 + -0x24) = (uint)*pbVar8;
            if ((bVar1 & 2) == 0) goto LAB_00033b58;
LAB_00033ad4:
            pbVar8 = pbVar4 + 2;
            *(uint *)(iVar3 + -0x20) = (uint)CONCAT11(*pbVar4,pbVar4[1]);
            *(uint *)(iVar3 + -0x1c) = (uint)*pbVar8;
            if ((bVar1 & 4) != 0) goto LAB_00033aee;
LAB_00033b6c:
            pbVar4 = pbVar8 + 3;
            *(uint *)(iVar3 + -0x10) = (uint)CONCAT11(pbVar8[1],pbVar8[2]);
            if ((bVar1 & 8) == 0) goto LAB_00033b82;
LAB_00033b0e:
            pbVar5 = pbVar4 + 3;
            *(uint *)(iVar3 + -0xc) = (uint)pbVar4[2] | (uint)pbVar4[1] << 8 | (uint)*pbVar4 << 0x10
            ;
            if ((bVar1 & 0x10) != 0) goto LAB_00033b2a;
LAB_00033b94:
            pbVar8 = pbVar5 + 1;
            uVar7 = uVar7 + 1;
            *(uint *)(iVar3 + -8) = (uint)*pbVar5;
            iVar3 = iVar3 + 0x24;
            if (uVar6 == uVar7) goto LAB_00033ba8;
          }
          pbVar4 = pbVar8 + 2;
          *(uint *)(iVar3 + -0x24) = (uint)CONCAT11(*pbVar8,pbVar8[1]);
          if ((bVar1 & 2) != 0) goto LAB_00033ad4;
LAB_00033b58:
          pbVar8 = pbVar4 + 1;
          *(uint *)(iVar3 + -0x20) = (uint)*pbVar4;
          *(uint *)(iVar3 + -0x1c) = (uint)*pbVar8;
          if ((bVar1 & 4) == 0) goto LAB_00033b6c;
LAB_00033aee:
          pbVar4 = pbVar8 + 4;
          *(uint *)(iVar3 + -0x10) =
               (uint)pbVar8[2] << 8 | (uint)pbVar8[1] << 0x10 | (uint)pbVar8[3];
          if ((bVar1 & 8) != 0) goto LAB_00033b0e;
LAB_00033b82:
          pbVar5 = pbVar4 + 2;
          *(uint *)(iVar3 + -0xc) = (uint)CONCAT11(*pbVar4,pbVar4[1]);
          if ((bVar1 & 0x10) == 0) goto LAB_00033b94;
LAB_00033b2a:
          uVar7 = uVar7 + 1;
          pbVar8 = pbVar5 + 2;
          *(uint *)(iVar3 + -8) = (uint)CONCAT11(*pbVar5,pbVar5[1]);
          iVar3 = iVar3 + 0x24;
        } while (uVar6 != uVar7);
      }
LAB_00033ba8:
      param_3[0x17] = uVar6 + iVar9;
      return local_2c[0];
    }
  }
  return 8;
}
