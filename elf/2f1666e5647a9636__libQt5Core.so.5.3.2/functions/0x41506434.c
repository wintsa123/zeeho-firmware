// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dabe4、FUN_41509e7c、FUN_414e76c0，操作全局量 DAT_4161f46a、LAB_415064ac，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41506434
// 地址：0x41506434
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41506434(int *param_1,int *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar4 = 0;
  iVar9 = *(int *)(*param_2 + 4);
  *param_1 = (int)QArrayData::shared_null;
  iVar8 = *param_2 + *(int *)(*param_2 + 0xc);
  iVar3 = 0;
  do {
    if (iVar9 <= iVar3) {
      return param_1;
    }
    uVar6 = (uint)*(ushort *)(iVar8 + iVar3 * 2);
    iVar5 = iVar3 + 1;
    if (uVar6 < 0x5f) {
      if (uVar6 < 0x5b) {
        if (uVar6 < 0x2f) {
          if (0x23 < uVar6) {
            switch(uVar6) {
            case 0x24:
            case 0x28:
            case 0x29:
            case 0x2b:
            case 0x2e:
              goto switchD_415064d2_caseD_24;
            case 0x2a:
              if (iVar4 == 0) {
                FUN_414dabe4(&local_30,&DAT_4161f46a);
                FUN_41509e7c(param_1,local_30,uStack_2c);
                goto LAB_415064ac;
              }
              FUN_414dabe4(&local_30,&DAT_4161f467);
              goto LAB_415065a2;
            }
          }
        }
        else if (uVar6 == 0x3f) {
          if (iVar4 != 0) {
            puVar1 = &DAT_4161f46d;
            goto LAB_4150650c;
          }
          FUN_414e76c0(param_1,0x2e);
          goto LAB_415064ac;
        }
        goto switchD_415064d2_caseD_25;
      }
      switch(uVar6) {
      case 0x5c:
        if (param_3 == 0) {
          FUN_414dabe4(&local_30,&DAT_4161f464);
          FUN_41509e7c(param_1,local_30,uStack_2c);
          iVar4 = 1;
        }
        else {
          if (iVar4 != 0) {
            FUN_414dabe4(&local_30,&DAT_4161f464);
            FUN_41509e7c(param_1,local_30,uStack_2c);
          }
          if (iVar9 == iVar5) {
            FUN_414dabe4(&local_30,&DAT_4161f464);
            FUN_41509e7c(param_1,local_30,uStack_2c);
          }
          iVar4 = param_3;
        }
        break;
      case 0x5d:
        if (iVar4 != 0) {
          FUN_414dabe4(&local_30,&DAT_4161f465);
          FUN_41509e7c(param_1,local_30,uStack_2c);
        }
        uVar6 = 0x5d;
        goto LAB_4150667a;
      case 0x5e:
        goto switchD_415064d2_caseD_24;
      default:
        if (iVar4 != 0) {
          puVar1 = &DAT_4161f470;
LAB_4150650c:
          FUN_414dabe4(&local_30,puVar1);
LAB_415065a2:
          FUN_41509e7c(param_1,local_30,uStack_2c);
          goto LAB_415064aa;
        }
        FUN_414e76c0(param_1,0x5b);
        if (*(short *)(iVar8 + iVar3 * 2 + 2) == 0x5e) {
          iVar5 = iVar3 + 2;
          FUN_414e76c0(param_1);
        }
        if (iVar5 < iVar9) {
          iVar3 = *param_1;
          if ((iVar5 < *(int *)(iVar3 + 4)) &&
             (iVar2 = iVar5 * 2, *(short *)(iVar3 + iVar5 * 2 + *(int *)(iVar3 + 0xc)) == 0x5d)) {
            iVar5 = iVar5 + 1;
            FUN_414e76c0(param_1,*(undefined2 *)(iVar8 + iVar2));
          }
          psVar7 = (short *)(iVar8 + iVar5 * 2);
          for (; iVar5 < iVar9; iVar5 = iVar5 + 1) {
            if (*psVar7 == 0x5d) break;
            if (*psVar7 == 0x5c) {
              FUN_414e76c0(param_1,0x5c);
            }
            FUN_414e76c0(param_1,*psVar7);
            psVar7 = psVar7 + 1;
          }
        }
      }
    }
    else {
      if (uVar6 - 0x7b < 3) {
switchD_415064d2_caseD_24:
        if (iVar4 != 0) {
          FUN_414dabe4(&local_30,&DAT_4161f464);
          FUN_41509e7c(param_1,local_30,uStack_2c);
        }
        FUN_414e76c0(param_1,0x5c);
      }
      else {
switchD_415064d2_caseD_25:
        if (iVar4 != 0) {
          FUN_414dabe4(&local_30,&DAT_4161f464);
          FUN_41509e7c(param_1,local_30,uStack_2c);
        }
      }
LAB_4150667a:
      FUN_414e76c0(param_1,uVar6);
LAB_415064aa:
      iVar4 = 0;
    }
LAB_415064ac:
    iVar3 = iVar5;
  } while( true );
}
