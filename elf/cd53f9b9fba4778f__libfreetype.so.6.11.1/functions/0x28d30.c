// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028350、FT_RoundFix、FT_Outline_Transform、FT_Outline_Translate、FT_Vector_Transform，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028d30
// 地址：0x28d30
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00028d30(int param_1,int param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_650;
  undefined4 local_634;
  undefined4 uStack_630;
  int local_62c;
  int local_628;
  int local_624;
  int local_620;
  int local_61c;
  int local_618;
  int local_614;
  int local_610;
  int local_60c;
  int iStack_608;
  undefined1 auStack_604 [16];
  int local_5f4;
  undefined4 local_5e4;
  undefined4 local_5dc;
  undefined4 local_5d8;
  undefined1 local_5bf;
  int local_5bc;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int local_94;
  int local_90;
  undefined4 local_34;
  undefined4 local_30;

  iVar6 = *(int *)(param_1 + 4);
  puVar8 = *(undefined4 **)(*(int *)(iVar6 + 0x1e8) + 0xc);
  if ((param_3 < *(uint *)(iVar6 + 0x10)) || (*(int *)(*(int *)(iVar6 + 0x80) + 0x30) != 0)) {
    if ((int)(param_4 << 0x15) < 0) {
      param_4 = param_4 | 3;
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0xac) = 0x10000;
      *(undefined4 *)(param_1 + 0xb0) = 0x10000;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(param_1 + 0xb0) = uVar4;
    }
    uVar4 = *(undefined4 *)(iVar6 + 0x210);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
    local_650 = (*(code *)*puVar8)(auStack_604,iVar6,param_2,param_1,*(undefined4 *)(iVar6 + 0x1a4),
                                   uVar4,(param_4 & 3) == 0,(param_4 & 0xfffff) >> 0x10,0x2841d);
    if (local_650 == 0) {
      local_ac = *(undefined4 *)(iVar6 + 0x198);
      local_a8 = *(undefined4 *)(iVar6 + 0x19c);
      local_b0 = *(undefined4 *)(iVar6 + 0x194);
      local_34 = *(undefined4 *)(iVar6 + 0x220);
      local_5bf = (undefined1)((param_4 & 0x7ff) >> 10);
      local_30 = *(undefined4 *)(iVar6 + 0x21c);
      iVar2 = FUN_00028350(auStack_604,param_3,&local_634);
      if (iVar2 != 0) {
        (*(code *)puVar8[1])(auStack_604);
        return iVar2;
      }
      local_624 = local_a4;
      local_620 = iStack_a0;
      local_61c = iStack_9c;
      local_618 = iStack_98;
      (*(code *)puVar8[1])(auStack_604);
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 1 | 4;
      if ((param_4 & 0x400) == 0) {
        iVar2 = FT_RoundFix(local_5dc);
        *(int *)(param_1 + 0x28) = iVar2 >> 0x10;
        iVar2 = FT_RoundFix(local_5dc);
        *(int *)(param_1 + 0x38) = iVar2 >> 0x10;
        *(undefined1 *)(*(int *)(param_1 + 0x9c) + 8) = 0;
        if ((param_4 & 0x10) == 0) {
          iVar2 = FT_RoundFix(local_5d8);
          *(int *)(param_1 + 0x34) = iVar2 >> 0x10;
          iVar2 = FT_RoundFix(local_5d8);
          *(int *)(param_1 + 0x3c) = iVar2 >> 0x10;
        }
        else {
          iVar2 = *(int *)(iVar6 + 0x1d8) - *(int *)(iVar6 + 0x1d0) >> 0x10;
          *(int *)(param_1 + 0x34) = iVar2;
          *(int *)(param_1 + 0x3c) = iVar2;
        }
        *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
        if ((param_2 != 0) && (*(ushort *)(param_2 + 0xe) < 0x18)) {
          *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x100;
        }
        if (((local_624 != 0x10000) || (local_618 != 0x10000)) || (local_61c != 0 || local_620 != 0)
           ) {
          FT_Outline_Transform(param_1 + 0x6c,&local_624);
        }
        if (local_90 != 0 || local_94 != 0) {
          FT_Outline_Translate(param_1 + 0x6c);
        }
        local_62c = *(int *)(param_1 + 0x28);
        local_628 = 0;
        FT_Vector_Transform(&local_62c,&local_624);
        iVar2 = local_62c;
        local_62c = 0;
        local_628 = *(int *)(param_1 + 0x34);
        *(int *)(param_1 + 0x28) = iVar2 + local_94;
        FT_Vector_Transform(&local_62c,&local_624);
        *(int *)(param_1 + 0x34) = local_90 + local_628;
        if (-1 < (int)(param_4 << 0x1f)) {
          iVar7 = *(int *)(param_1 + 0xac);
          iVar2 = *(int *)(param_1 + 0xb0);
          if ((((param_4 & 3) != 0) || (local_5bc == 0)) && (0 < *(short *)(local_5f4 + 2))) {
            iVar3 = *(int *)(local_5f4 + 4) + 8;
            iVar9 = iVar3 + *(short *)(local_5f4 + 2) * 8;
            do {
              lVar1 = (longlong)iVar7 * (longlong)*(int *)(iVar3 + -8);
              lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
              *(uint *)(iVar3 + -8) =
                   (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
              lVar1 = (longlong)iVar2 * (longlong)*(int *)(iVar3 + -4);
              lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
              *(uint *)(iVar3 + -4) =
                   (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
              iVar3 = iVar3 + 8;
            } while (iVar9 != iVar3);
          }
          lVar1 = (longlong)iVar7 * (longlong)*(int *)(param_1 + 0x28);
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          *(uint *)(param_1 + 0x28) =
               (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
          lVar1 = (longlong)iVar2 * (longlong)(local_90 + local_628);
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          *(uint *)(param_1 + 0x34) =
               (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        }
        FT_Outline_Get_CBox(param_1 + 0x6c,&local_614);
        *(int *)(param_1 + 0x24) = iStack_608;
        *(int *)(param_1 + 0x18) = local_60c - local_614;
        *(int *)(param_1 + 0x1c) = iStack_608 - local_610;
        *(int *)(param_1 + 0x20) = local_614;
        if ((param_4 & 0x10) != 0) {
          ft_synthesize_vertical_metrics(param_1 + 0x18,*(undefined4 *)(param_1 + 0x34));
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x9c);
        iVar2 = FT_RoundFix(local_5e4);
        *(int *)(param_1 + 0x20) = iVar2 >> 0x10;
        iVar2 = FT_RoundFix(local_5dc);
        *(int *)(param_1 + 0x28) = iVar2 >> 0x10;
        *(int *)(iVar7 + 0xc) = local_624;
        *(int *)(iVar7 + 0x10) = local_620;
        *(int *)(iVar7 + 0x14) = local_61c;
        *(int *)(iVar7 + 0x18) = local_618;
        *(int *)(iVar7 + 0x1c) = local_94;
        *(undefined1 *)(iVar7 + 8) = 1;
        *(int *)(iVar7 + 0x20) = local_90;
      }
      piVar5 = *(int **)(*(int *)(iVar6 + 0x80) + 0x30);
      *(undefined4 *)(param_1 + 0x88) = local_634;
      *(undefined4 *)(param_1 + 0x8c) = uStack_630;
      local_650 = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))(piVar5[1],&local_634);
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        return 0;
      }
    }
  }
  else {
    local_650 = 6;
  }
  return local_650;
}
