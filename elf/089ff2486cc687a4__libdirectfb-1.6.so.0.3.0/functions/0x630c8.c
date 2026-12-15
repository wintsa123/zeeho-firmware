// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_rectangle_intersect、dfb_state_set_source、dfb_state_set_source2、CoreGraphicsStateClient_Blit2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000630c8
// 地址：0x630c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000630c8(int *param_1,int *param_2,int *param_3,int *param_4,int param_5,undefined4 param_6,
            int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int aiStack_78 [3];
  int *local_6c;
  int local_68;
  int *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar9 = *param_1;
  if (iVar9 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else if (*(int *)(iVar9 + 0x68) == 0) {
    uVar2 = 0x192fa3bd;
  }
  else {
    if (param_4 != (int *)0x0 && param_2 != (int *)0x0) {
      iVar7 = 0;
      if (param_5 != 0) {
        iVar7 = param_7;
      }
      if ((param_5 != 0 && param_7 != 0) && -1 < iVar7) {
        if ((*(int *)(iVar9 + 0x3c) == 0) || (*(int *)(iVar9 + 0x40) == 0)) {
          return 0x192fa3b0;
        }
        if (*(char *)(iVar9 + 0x6c) != '\0') {
          return 0x192fa3b4;
        }
        local_5c = *param_2;
        if (*(int *)(local_5c + 0x3c) == 0) {
          return 0x192fa3b0;
        }
        if (*(int *)(local_5c + 0x40) == 0) {
          return 0x192fa3b0;
        }
        iVar7 = *param_3;
        if (*(int *)(iVar7 + 0x3c) == 0) {
          return 0x192fa3b0;
        }
        if (*(int *)(iVar7 + 0x40) == 0) {
          return 0x192fa3b0;
        }
        local_48 = *(int *)(iVar9 + 0x14);
        local_58 = param_7 * 8;
        local_6c = aiStack_78 + param_7 * -4 + 2;
        piVar10 = aiStack_78 + param_7 * -6 + 2;
        local_4c = *(int *)(iVar9 + 0x18);
        piVar11 = aiStack_78 + param_7 * -8 + 2;
        local_40 = *(int *)(local_5c + 0x14);
        local_44 = *(int *)(local_5c + 0x18);
        local_50 = *(int *)(iVar7 + 0x14);
        local_54 = *(int *)(iVar7 + 0x18);
        local_68 = iVar7;
        local_3c = param_4;
        (*direct_memcpy)(local_6c);
        (*direct_memcpy)(piVar10,param_5,local_58);
        iVar6 = local_58;
        local_58 = local_5c + 0x34;
        (*direct_memcpy)(piVar11,param_6,iVar6);
        iVar6 = 0;
        aiStack_78[2] = iVar9;
        local_60 = iVar7 + 0x34;
        local_64 = &local_38;
        piVar8 = local_6c;
        do {
          iVar9 = piVar11[iVar6 * 2];
          piVar10[iVar6 * 2] = piVar10[iVar6 * 2] + local_48;
          iVar7 = local_4c;
          iVar3 = aiStack_78[param_7 * -6 + iVar6 * 2 + 3];
          piVar11[iVar6 * 2] = iVar9 + local_50;
          iVar9 = local_54;
          iVar5 = aiStack_78[param_7 * -8 + iVar6 * 2 + 3];
          aiStack_78[param_7 * -6 + iVar6 * 2 + 3] = iVar3 + iVar7;
          iVar7 = local_40;
          iVar3 = *piVar8;
          aiStack_78[param_7 * -8 + iVar6 * 2 + 3] = iVar5 + iVar9;
          *piVar8 = iVar3 + iVar7;
          piVar8[1] = piVar8[1] + local_44;
          iVar7 = dfb_rectangle_intersect(piVar8,local_58);
          piVar1 = local_3c;
          iVar9 = local_60;
          if (iVar7 == 0) {
            piVar8[2] = 0;
            piVar8[3] = 0;
          }
          else {
            iVar7 = *piVar8 - (*local_3c + local_40);
            iVar4 = iVar7 + piVar11[iVar6 * 2];
            piVar10[iVar6 * 2] = piVar10[iVar6 * 2] + iVar7;
            iVar7 = local_44;
            iVar3 = piVar1[1];
            piVar11[iVar6 * 2] = iVar4;
            iVar5 = piVar8[2];
            iVar3 = piVar8[1] - (iVar7 + iVar3);
            local_38 = iVar4;
            iVar7 = piVar8[3];
            aiStack_78[param_7 * -6 + iVar6 * 2 + 3] =
                 aiStack_78[param_7 * -6 + iVar6 * 2 + 3] + iVar3;
            piVar1 = local_64;
            iVar3 = aiStack_78[param_7 * -8 + iVar6 * 2 + 3] + iVar3;
            local_30 = iVar5;
            aiStack_78[param_7 * -8 + iVar6 * 2 + 3] = iVar3;
            local_34 = iVar3;
            local_2c = iVar7;
            dfb_rectangle_intersect(piVar1,iVar9);
            iVar7 = local_34;
            iVar9 = local_38;
            iVar3 = aiStack_78[param_7 * -8 + iVar6 * 2 + 3];
            piVar10[iVar6 * 2] = piVar10[iVar6 * 2] + (local_38 - piVar11[iVar6 * 2]);
            iVar5 = aiStack_78[param_7 * -6 + iVar6 * 2 + 3];
            piVar11[iVar6 * 2] = iVar9;
            iVar9 = local_30;
            aiStack_78[param_7 * -6 + iVar6 * 2 + 3] = iVar5 + (iVar7 - iVar3);
            iVar3 = local_2c;
            aiStack_78[param_7 * -8 + iVar6 * 2 + 3] = iVar7;
            piVar8[2] = iVar9;
            piVar8[3] = iVar3;
          }
          iVar7 = local_5c;
          iVar9 = aiStack_78[2];
          iVar6 = iVar6 + 1;
          piVar8 = piVar8 + 4;
          local_3c = local_3c + 4;
        } while (iVar6 < param_7);
        iVar6 = aiStack_78[2] + 0xa0;
        dfb_state_set_source(iVar6,*(undefined4 *)(local_5c + 0x68));
        dfb_state_set_source2(iVar6,*(undefined4 *)(local_68 + 0x68));
        piVar8 = local_6c;
        if ((*(int *)(iVar9 + 0x154) != 0) || (*(int *)(iVar7 + 0x4bc) != *(int *)(iVar9 + 0x158)))
        {
          *(int *)(iVar9 + 0x158) = *(int *)(iVar7 + 0x4bc);
          *(uint *)(iVar9 + 0xcc) = *(uint *)(iVar9 + 0xcc) | 0x10100600;
          *(undefined4 *)(iVar9 + 0x154) = 0;
        }
        if ((*(int *)(iVar9 + 0xd8) << 0x1c < 0) &&
           (*(int *)(local_5c + 0x3e0) != *(int *)(iVar9 + 0xfc))) {
          *(int *)(iVar9 + 0xfc) = *(int *)(local_5c + 0x3e0);
          *(uint *)(iVar9 + 0xcc) = *(uint *)(iVar9 + 0xcc) | 0x40;
        }
        aiStack_78[param_7 * -8] = param_7;
        CoreGraphicsStateClient_Blit2(iVar9 + 0x42c,piVar8,piVar10,piVar11);
        return 0;
      }
    }
    uVar2 = 0x192fa3b1;
  }
  return uVar2;
}
