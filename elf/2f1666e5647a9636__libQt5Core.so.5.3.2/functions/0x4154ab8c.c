// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_4154ab54、__assert_fail、getArabicProperties，使用字符串 "FALSE"，并访问全局量 DAT_41662a58，按多分支选择处理路径。
// 名称：FUN_4154ab8c
// 地址：0x4154ab8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154ab8c(undefined2 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;

  iVar2 = FUN_4154ab54(*param_1);
  uVar5 = 0;
  iVar7 = 1;
  iVar8 = 0;
  puVar10 = (undefined1 *)(param_3 + 1);
  *puVar10 = 0;
  iVar2 = *(int *)(&DAT_41662a58 + *(int *)(&DAT_41662af4 + iVar2 * 4) * 8);
  do {
    iVar6 = iVar8 * 2;
    if (param_2 <= iVar7) {
      *(char *)(param_3 + iVar8 * 2) = (char)*(undefined4 *)(&DAT_41662a54 + iVar2 * 0x20);
      return;
    }
    puVar10[2] = 0;
    iVar3 = FUN_4154ab54(param_1[iVar7]);
    if (*(int *)(&DAT_41662af4 + iVar3 * 4) == 4) {
      puVar10[1] = 0;
      goto LAB_4154abf6;
    }
    iVar1 = (*(int *)(&DAT_41662af4 + iVar3 * 4) + iVar2 * 4) * 8;
    uVar9 = (uint)(byte)(&DAT_41662a54)[iVar1];
    iVar2 = *(int *)(&DAT_41662a58 + iVar1);
    *(undefined *)(param_3 + iVar6) = (&DAT_41662a54)[iVar1];
    switch(uVar5) {
    case 0:
      break;
    default:
      uVar9 = 0x1b1;
      goto LAB_4154aca6;
    case 6:
      if (uVar9 != 1) break;
      uVar4 = 7;
LAB_4154ac5a:
      *(undefined1 *)(iVar6 + param_3 + -1) = uVar4;
      switch(iVar3) {
      case 1:
        goto switchD_4154ac3c_caseD_1;
      case 4:
        goto switchD_4154ac3c_caseD_4;
      case 5:
      case 6:
      case 0x10:
        goto switchD_4154ac3c_caseD_5;
      case 8:
      case 0xe:
        goto switchD_4154ac3c_caseD_8;
      case 9:
        goto switchD_4154ac3c_caseD_9;
      case 10:
      case 0xc:
        goto switchD_4154ac3c_caseD_a;
      case 0xb:
      case 0xd:
        goto switchD_4154ac3c_caseD_b;
      case 0x11:
        goto switchD_4154ac3c_caseD_11;
      }
      goto switchD_4154ac3c_caseD_2;
    case 8:
      if (uVar9 == 1) {
        uVar4 = 0xb;
        goto LAB_4154ac5a;
      }
      break;
    case 9:
      if (uVar9 - 2 < 2) {
        *puVar10 = 0xc;
      }
      break;
    case 0xb:
      if (uVar9 == 1) {
        uVar4 = 8;
        goto LAB_4154ac5a;
      }
      break;
    case 0xc:
      if (uVar9 == 1) {
        uVar4 = 10;
        goto LAB_4154ac5a;
      }
    }
    switch(iVar3) {
    case 1:
switchD_4154ac3c_caseD_1:
      uVar4 = 1;
      goto LAB_4154acac;
    default:
      goto switchD_4154ac3c_caseD_2;
    case 4:
switchD_4154ac3c_caseD_4:
      uVar4 = 0xd;
LAB_4154acac:
      puVar10[2] = uVar4;
      goto switchD_4154ac3c_caseD_2;
    case 5:
    case 6:
    case 0x10:
switchD_4154ac3c_caseD_5:
      uVar5 = 6;
      iVar8 = iVar7;
      break;
    case 7:
    case 0xf:
      if ((uVar9 == 3) && (iVar8 = FUN_4154ab54(param_1[iVar8]), iVar8 == 5)) {
        *(undefined1 *)(iVar6 + param_3 + -1) = 9;
      }
switchD_4154ac3c_caseD_2:
      uVar5 = 0;
      iVar8 = iVar7;
      break;
    case 8:
    case 0xe:
switchD_4154ac3c_caseD_8:
      uVar5 = 8;
      iVar8 = iVar7;
      break;
    case 9:
switchD_4154ac3c_caseD_9:
      uVar5 = 9;
      iVar8 = iVar7;
      break;
    case 10:
    case 0xc:
switchD_4154ac3c_caseD_a:
      uVar5 = 0xc;
      iVar8 = iVar7;
      break;
    case 0xb:
    case 0xd:
switchD_4154ac3c_caseD_b:
      uVar5 = 0xb;
      iVar8 = iVar7;
      break;
    case 0x11:
switchD_4154ac3c_caseD_11:
      uVar9 = 0x1e1;
LAB_4154aca6:
                    /* WARNING: Subroutine does not return */
      __assert_fail("FALSE",
                    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/3rdparty/harfbuzz/src/harfbuzz-arabic.c"
                    ,uVar9,
                    "void getArabicProperties(const short unsigned int*, int, HB_ArabicProperties*)"
                   );
    }
LAB_4154abf6:
    iVar7 = iVar7 + 1;
    puVar10 = puVar10 + 2;
  } while( true );
}
