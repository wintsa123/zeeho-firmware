// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_rectangle_intersect、dfb_state_set_source、CoreGraphicsStateClient_Blit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00063398
// 地址：0x63398
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00063398(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int aiStack_48 [2];
  int *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar6 = *param_1;
  if (iVar6 == 0) {
    uVar3 = 0x192fa3ac;
  }
  else if (*(int *)(iVar6 + 0x68) == 0) {
    uVar3 = 0x192fa3bd;
  }
  else {
    if (param_3 != (int *)0x0 && param_2 != (int *)0x0) {
      iVar1 = 0;
      if (param_4 != 0) {
        iVar1 = param_5;
      }
      if ((param_4 != 0 && param_5 != 0) && -1 < iVar1) {
        if ((*(int *)(iVar6 + 0x3c) != 0) && (*(int *)(iVar6 + 0x40) != 0)) {
          if (*(char *)(iVar6 + 0x6c) != '\0') {
            return 0x192fa3b4;
          }
          local_3c = *param_2;
          if ((*(int *)(local_3c + 0x3c) != 0) && (*(int *)(local_3c + 0x40) != 0)) {
            local_40 = aiStack_48 + param_5 * -4;
            local_34 = *(int *)(iVar6 + 0x14);
            local_38 = *(int *)(iVar6 + 0x18);
            iVar8 = *(int *)(local_3c + 0x18);
            local_2c = *(int *)(local_3c + 0x14);
            (*direct_memcpy)(aiStack_48 + param_5 * -4,param_3,param_5 * 0x10);
            (*direct_memcpy)(aiStack_48 + param_5 * -6,param_4,param_5 << 3);
            iVar1 = local_2c;
            aiStack_48[1] = iVar6;
            iVar7 = 0;
            iVar6 = local_3c + 0x34;
            piVar9 = local_40;
            do {
              iVar2 = *piVar9;
              aiStack_48[param_5 * -6 + iVar7 * 2] = aiStack_48[param_5 * -6 + iVar7 * 2] + local_34
              ;
              iVar5 = piVar9[1];
              iVar4 = aiStack_48[param_5 * -6 + iVar7 * 2 + 1];
              *piVar9 = iVar2 + iVar1;
              local_30 = iVar6;
              local_2c = iVar5;
              aiStack_48[param_5 * -6 + iVar7 * 2 + 1] = iVar4 + local_38;
              piVar9[1] = iVar5 + iVar8;
              iVar2 = dfb_rectangle_intersect(piVar9);
              iVar6 = local_30;
              if (iVar2 == 0) {
                piVar9[2] = 0;
                piVar9[3] = 0;
              }
              iVar2 = param_3[1];
              aiStack_48[param_5 * -6 + iVar7 * 2] =
                   (*piVar9 - (*param_3 + iVar1)) + aiStack_48[param_5 * -6 + iVar7 * 2];
              aiStack_48[param_5 * -6 + iVar7 * 2 + 1] =
                   aiStack_48[param_5 * -6 + iVar7 * 2 + 1] + (piVar9[1] - (iVar8 + iVar2));
              iVar4 = local_3c;
              iVar2 = aiStack_48[1];
              iVar7 = iVar7 + 1;
              param_3 = param_3 + 4;
              piVar9 = piVar9 + 4;
            } while (iVar7 < param_5);
            dfb_state_set_source(aiStack_48[1] + 0xa0,*(undefined4 *)(local_3c + 0x68));
            if ((*(int *)(iVar2 + 0x154) != 0) ||
               (*(int *)(iVar4 + 0x4bc) != *(int *)(iVar2 + 0x158))) {
              *(int *)(iVar2 + 0x158) = *(int *)(iVar4 + 0x4bc);
              *(uint *)(iVar2 + 0xcc) = *(uint *)(iVar2 + 0xcc) | 0x10100600;
              *(undefined4 *)(iVar2 + 0x154) = 0;
            }
            if ((*(int *)(iVar2 + 0xd8) << 0x1c < 0) &&
               (*(int *)(local_3c + 0x3e0) != *(int *)(iVar2 + 0xfc))) {
              *(int *)(iVar2 + 0xfc) = *(int *)(local_3c + 0x3e0);
              *(uint *)(iVar2 + 0xcc) = *(uint *)(iVar2 + 0xcc) | 0x40;
            }
            CoreGraphicsStateClient_Blit(iVar2 + 0x42c,local_40,aiStack_48 + param_5 * -6,param_5);
            return 0;
          }
        }
        return 0x192fa3b0;
      }
    }
    uVar3 = 0x192fa3b1;
  }
  return uVar3;
}
