// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jcopy_sample_rows，操作全局量 LAB_00021c14、LAB_00021bb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021b74
// 地址：0x21b74
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00021b74(int param_1,int param_2,uint *param_3,uint param_4,int param_5,uint *param_6,
                 uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *local_40;

  iVar9 = *(int *)(param_1 + 0x154);
  uVar1 = *param_3;
  if (uVar1 < param_4) {
    do {
      if (param_7 <= *param_6) {
        return;
      }
      uVar3 = *(int *)(param_1 + 0xec) - *(int *)(iVar9 + 0x34);
      if (param_4 - uVar1 <= uVar3) {
        uVar3 = param_4 - uVar1;
      }
      (**(code **)(*(int *)(param_1 + 0x160) + 4))
                (param_1,param_2 + uVar1 * 4,iVar9 + 8,*(int *)(iVar9 + 0x34),uVar3);
      *param_3 = *param_3 + uVar3;
      iVar2 = *(int *)(iVar9 + 0x30) - uVar3;
      iVar4 = uVar3 + *(int *)(iVar9 + 0x34);
      *(int *)(iVar9 + 0x30) = iVar2;
      *(int *)(iVar9 + 0x34) = iVar4;
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0xec);
        if (iVar4 < iVar2) {
          iVar5 = *(int *)(param_1 + 0x3c);
          if (0 < iVar5) {
            local_40 = (undefined4 *)(iVar9 + 4);
            iVar7 = 0;
            while( true ) {
              uVar10 = *(undefined4 *)(param_1 + 0x1c);
              local_40 = local_40 + 1;
              uVar11 = *local_40;
              if (iVar4 < iVar2) {
                iVar5 = iVar4;
                do {
                  iVar8 = iVar5 + 1;
                  jcopy_sample_rows(uVar11,iVar4 + -1,uVar11,iVar5,1,uVar10);
                  iVar5 = iVar8;
                } while (iVar8 != iVar2);
                iVar5 = *(int *)(param_1 + 0x3c);
                iVar2 = *(int *)(param_1 + 0xec);
              }
              iVar7 = iVar7 + 1;
              if (iVar5 <= iVar7) break;
              iVar4 = *(int *)(iVar9 + 0x34);
            }
          }
          *(int *)(iVar9 + 0x34) = iVar2;
LAB_00021c14:
          (**(code **)(*(int *)(param_1 + 0x164) + 4))(param_1,iVar9 + 8,0,param_5,*param_6);
          *(undefined4 *)(iVar9 + 0x34) = 0;
          uVar1 = *param_6 + 1;
          *param_6 = uVar1;
          if (*(int *)(iVar9 + 0x30) != 0) goto LAB_00021bb0;
        }
        else {
          if (iVar4 == iVar2) goto LAB_00021c14;
          uVar1 = *param_6;
        }
        if (uVar1 < param_7) {
          iVar2 = *(int *)(param_1 + 0x3c);
          iVar9 = *(int *)(param_1 + 0x44);
          if (0 < iVar2) {
            local_40 = (undefined4 *)(param_5 + -4);
            iVar4 = 0;
            while( true ) {
              iVar8 = *(int *)(iVar9 + 0x1c);
              local_40 = local_40 + 1;
              uVar10 = *local_40;
              iVar5 = uVar1 * *(int *)(iVar9 + 0xc);
              iVar7 = param_7 * *(int *)(iVar9 + 0xc);
              if (iVar5 < iVar7) {
                iVar2 = iVar5;
                do {
                  iVar6 = iVar2 + 1;
                  jcopy_sample_rows(uVar10,iVar5 + -1,uVar10,iVar2,1,iVar8 << 3);
                  iVar2 = iVar6;
                } while (iVar7 != iVar6);
                iVar2 = *(int *)(param_1 + 0x3c);
              }
              iVar4 = iVar4 + 1;
              iVar9 = iVar9 + 0x54;
              if (iVar2 <= iVar4) break;
              uVar1 = *param_6;
            }
          }
          *param_6 = param_7;
          return;
        }
      }
      else if (iVar4 == *(int *)(param_1 + 0xec)) goto LAB_00021c14;
LAB_00021bb0:
      uVar1 = *param_3;
    } while (uVar1 < param_4);
  }
  return;
}
