// 功能：实现 sqlite3_test_control：检查条件或比较数据并返回判断结果；调用 memcpy、sqlite3_randomness、FUN_0001c53c、sqlite3_malloc64、FUN_0007d844，操作全局量 DAT_0009a488、DAT_0009a378，按多分支选择处理路径，包含循环遍历。
// 名称：sqlite3_test_control
// 地址：0x7c51c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

code ************
sqlite3_test_control
          (undefined4 param_1,code ************param_2,code ***********param_3,undefined4 param_4,
          code ***********param_5)

{
  undefined1 uVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code **********ppppppppppcVar9;
  code ************extraout_r1;
  undefined *puVar10;
  code **********ppppppppppcVar11;
  code ************ppppppppppppcVar12;
  code ************ppppppppppppcVar13;
  code ***********local_3c [2];
  char local_4;

  switch(param_1) {
  case 5:
    ppppppppppppcVar12 = (code ************)0x0;
    memcpy(&DAT_0009a488,&DAT_0009a378,0x103);
    break;
  case 6:
    ppppppppppppcVar12 = (code ************)0x0;
    memcpy(&DAT_0009a378,&DAT_0009a488,0x103);
    break;
  case 7:
    ppppppppppppcVar12 = (code ************)0x0;
    sqlite3_randomness(0);
    break;
  case 8:
    piVar3 = (int *)FUN_0001c53c(0x200,0);
    if (piVar3 == (int *)0x0) {
      iVar4 = (int)param_2 + 7;
      ppppppppppppcVar12 = (code ************)0xffffffff;
      if (iVar4 < 0) {
        iVar4 = (int)param_2 + 0xe;
      }
      iVar4 = (iVar4 >> 3) + 1;
      iVar4 = FUN_0001c53c(iVar4,iVar4 >> 0x1f);
      iVar5 = sqlite3_malloc64(0x200,0);
    }
    else {
      *piVar3 = (int)param_2;
      iVar4 = (int)param_2 + 0xe;
      if (-1 < (int)param_2 + 7) {
        iVar4 = (int)param_2 + 7;
      }
      iVar4 = (iVar4 >> 3) + 1;
      iVar4 = FUN_0001c53c(iVar4,iVar4 >> 0x1f);
      iVar5 = sqlite3_malloc64(0x200,0);
      if (iVar4 == 0 || iVar5 == 0) {
LAB_0007c8b6:
        ppppppppppppcVar12 = (code ************)0xffffffff;
      }
      else {
        ppppppppppppcVar13 = local_3c;
        iVar6 = 0;
        ppppppppppcVar9 = *param_3;
        while (ppppppppppcVar9 != (code **********)0x0) {
          if ((int)ppppppppppcVar9 < 3) {
            if ((int)ppppppppppcVar9 < 1) goto LAB_0007c74e;
LAB_0007c7c8:
            iVar7 = 4;
            local_3c[0] = (code ***********)((int)param_3[iVar6 + 2] - 1);
            param_3[iVar6 + 2] =
                 (code **********)((int)param_3[iVar6 + 3] + (int)param_3[iVar6 + 2]);
          }
          else {
            if (ppppppppppcVar9 == (code **********)0x5) goto LAB_0007c7c8;
LAB_0007c74e:
            sqlite3_randomness(4,ppppppppppppcVar13);
            iVar7 = 2;
          }
          ppppppppppcVar11 = param_3[iVar6 + 1];
          param_3[iVar6 + 1] = (code **********)((int)ppppppppppcVar11 - 1U);
          if ((int)((int)ppppppppppcVar11 - 1U) < 1) {
            iVar6 = iVar6 + iVar7;
          }
          FUN_0007d844((uint)local_3c[0] & 0x7fffffff,param_2);
          puVar10 = (undefined *)((int)extraout_r1 + 1);
          iVar7 = (int)puVar10 >> 3;
          local_3c[0] = (code ***********)extraout_r1;
          if (((uint)ppppppppppcVar9 & 1) == 0) {
            *(byte *)(iVar4 + iVar7) = *(byte *)(iVar4 + iVar7) & ~(byte)(1 << ((uint)puVar10 & 7));
            FUN_0001b0f4(piVar3,(undefined *)((int)extraout_r1 + 1),iVar5);
          }
          else {
            *(byte *)(iVar4 + iVar7) = (byte)(1 << ((uint)puVar10 & 7)) | *(byte *)(iVar4 + iVar7);
            if ((ppppppppppcVar9 != (code **********)0x5) &&
               (iVar7 = FUN_0001ce78(piVar3,(undefined *)((int)extraout_r1 + 1)), iVar7 != 0))
            goto LAB_0007c8b6;
          }
          ppppppppppcVar9 = param_3[iVar6];
        }
        iVar6 = FUN_0001ea14(piVar3,(int)param_2 + 1);
        iVar7 = FUN_0001ea14(piVar3,0);
        local_3c[0] = (code ***********)0x1;
        if (0 < (int)param_2) {
          ppppppppppppcVar13 = (code ************)0x1;
        }
        ppppppppppppcVar12 = (code ************)(iVar6 + iVar7 + (*piVar3 - (int)param_2));
        if (0 < (int)param_2) {
          do {
            uVar8 = FUN_0001ea14(piVar3,ppppppppppppcVar13);
            if (((int)(uint)*(byte *)(iVar4 + ((int)ppppppppppppcVar13 >> 3)) >>
                 ((uint)ppppppppppppcVar13 & 7) & 1U) != uVar8) {
              ppppppppppppcVar12 = ppppppppppppcVar13;
              break;
            }
            ppppppppppppcVar13 = (code ************)((int)ppppppppppppcVar13 + 1);
            local_3c[0] = (code ***********)ppppppppppppcVar13;
          } while ((int)ppppppppppppcVar13 <= (int)param_2);
        }
      }
    }
    sqlite3_free(iVar5);
    sqlite3_free(iVar4);
    FUN_0001c83c(piVar3);
    break;
  case 9:
    DAT_00099400 = (code *******)param_2;
    if (param_2 != (code ************)0x0) {
      ppppppppppppcVar12 = (code ************)(*(code *)param_2)(0);
      return ppppppppppppcVar12;
    }
  default:
switchD_0007c532_caseD_15:
    ppppppppppppcVar12 = (code ************)0x0;
    break;
  case 10:
    ppppppppppppcVar12 = (code ************)0x0;
    DAT_0009a248 = (code *******)param_2;
    DAT_0009a24c = (code ******)param_3;
    break;
  case 0xb:
    ppppppppppppcVar12 = (code ************)DAT_00099410;
    if (param_2 != (code ************)0x0) {
      DAT_00099410 = (code *******)param_2;
    }
    break;
  case 0xc:
    ppppppppppppcVar12 = (code ************)0x0;
    break;
  case 0xd:
    ppppppppppppcVar12 = param_2;
    break;
  case 0xe:
    sqlite3_mutex_enter(param_2[3]);
    FUN_00023674(param_2[4][1],0,param_3,0);
    sqlite3_mutex_leave(param_2[3]);
    ppppppppppppcVar12 = (code ************)0x0;
    break;
  case 0xf:
    *(short *)(param_2 + 0x10) = (short)param_3;
    ppppppppppppcVar12 = (code ************)0x0;
    break;
  case 0x10:
    if (param_2 != (code ************)0x0) {
      sVar2 = strlen((char *)param_2);
      local_3c[0] = (code ***********)0x37;
      if (((sVar2 & 0x3ffffffe) != 0) &&
         (FUN_00021270(param_2,sVar2 & 0x3fffffff,local_3c), local_3c[0] != (code ***********)0x37))
      {
        return (code ************)0x7c;
      }
    }
    goto switchD_0007c532_caseD_15;
  case 0x11:
    if (param_2 != (code ************)0x0) {
      ppppppppppcVar9 = (code **********)FUN_0001c60c();
      *param_3 = ppppppppppcVar9;
    }
    FUN_0001c6e8(param_4);
    ppppppppppppcVar12 = (code ************)0x0;
    break;
  case 0x12:
    ppppppppppppcVar12 = (code ************)0x0;
    DAT_00099404 = (code *******)param_2;
    break;
  case 0x13:
    ppppppppppppcVar12 = (code ************)0x0;
    DAT_00099408 = (code *******)param_2;
    break;
  case 0x14:
    ppppppppppppcVar12 = (code ************)0x0;
    DAT_00099310 = (code *******)param_2;
    break;
  case 0x16:
    ppppppppppppcVar12 = (code ************)&DAT_0001e212;
    break;
  case 0x17:
    ppppppppppppcVar12 = (code ************)(uint)(DAT_000993dc == 0);
    break;
  case 0x18:
    param_2[0x24] = param_3;
    ppppppppppppcVar12 = (code ************)0x0;
    break;
  case 0x19:
    sqlite3_mutex_enter(param_2[3]);
    uVar1 = FUN_00018a74(param_2,param_3);
    *(undefined1 *)(param_2 + 0x26) = uVar1;
    local_4 = (char)param_4;
    *(char *)((int)param_2 + 0x9b) = local_4;
    *(char *)((int)param_2 + 0x99) = local_4;
    param_2[0x25] = param_5;
    if (local_4 == '\0' && 0 < (int)param_5) {
      FUN_00026424(param_2);
    }
    sqlite3_mutex_leave(param_2[3]);
    ppppppppppppcVar12 = (code ************)0x0;
  }
  return ppppppppppppcVar12;
}
