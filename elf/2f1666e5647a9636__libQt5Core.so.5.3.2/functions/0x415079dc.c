// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415070ea、FUN_4150635a、FUN_415071a6、FUN_4150694c、FUN_41506afc，使用字符串 "missing left delim"，并访问全局量 LAB_41507b24，按多分支选择处理路径。
// 名称：FUN_415079dc
// 地址：0x415079dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415079dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar8 = *(uint *)(param_1 + 100);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x5c) + -1;
  FUN_415070ea(*(undefined4 *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar4 = FUN_4150635a(param_1);
  *(int *)(param_1 + 100) = iVar4;
  if (uVar8 == 0x3f) {
    uVar5 = 1;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    goto LAB_41507b24;
  }
  if (0x3f < (int)uVar8) {
    if ((int)uVar8 < 0x5f) {
      if (0x5a < (int)uVar8) {
        switch(uVar8) {
        case 0x5c:
          uVar8 = FUN_415071a6(param_1);
          return uVar8;
        case 0x5d:
          FUN_4150694c(param_1,"missing left delim");
          return 0x1005d;
        case 0x5e:
          return 8;
        }
        if (iVar4 == 0x5e) {
          FUN_41506afc(*(undefined4 *)(param_1 + 0x68),1);
          uVar5 = FUN_4150635a(param_1);
          *(undefined4 *)(param_1 + 100) = uVar5;
        }
        bVar1 = false;
        uVar8 = 0;
        bVar3 = false;
        do {
          uVar7 = uVar8;
          bVar2 = bVar3;
          if (*(int *)(param_1 + 100) == 0x2d) {
            if ((!bVar3) || (bVar2 = bVar1, bVar1)) goto LAB_41507bbe;
            uVar5 = FUN_4150635a(param_1);
            *(undefined4 *)(param_1 + 100) = uVar5;
            bVar2 = bVar3;
            bVar1 = bVar3;
          }
          else {
            if ((bVar3) && (bVar2 = bVar1, !bVar1)) {
              FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),uVar8);
            }
LAB_41507bbe:
            uVar9 = *(uint *)(param_1 + 100);
            if (uVar9 == 0x5c) {
              uVar5 = FUN_4150635a(param_1);
              *(undefined4 *)(param_1 + 100) = uVar5;
              uVar9 = FUN_415071a6(param_1);
              if (uVar9 != 0xb) {
                if (uVar9 == 7) {
                  if (!bVar1) goto LAB_41507b78;
                  FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x2d);
                  FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),uVar8);
                  goto LAB_41507c14;
                }
                if ((int)(uVar9 << 0xf) < 0) goto LAB_41507bee;
              }
              FUN_4150694c(param_1,"bad char class syntax");
            }
            else {
              uVar5 = FUN_4150635a(param_1);
              *(undefined4 *)(param_1 + 100) = uVar5;
LAB_41507bee:
              uVar7 = uVar9 & 0xffff;
              if (bVar1) {
                FUN_415070fc(*(undefined4 *)(param_1 + 0x68),uVar8);
LAB_41507c14:
                bVar1 = false;
                bVar2 = false;
                uVar7 = uVar8;
              }
              else {
                bVar2 = true;
              }
            }
          }
LAB_41507b78:
          if ((*(int *)(param_1 + 100) == 0x5d) ||
             (uVar8 = uVar7, bVar3 = bVar2, *(int *)(param_1 + 100) == -1)) {
            if (bVar1) {
              FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x2d);
            }
            if (bVar2) {
              FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),uVar7);
            }
            if (*(int *)(param_1 + 100) == -1) {
              FUN_4150694c(param_1,"unexpected end");
              return 7;
            }
            uVar5 = FUN_4150635a(param_1);
            *(undefined4 *)(param_1 + 100) = uVar5;
            return 7;
          }
        } while( true );
      }
      goto switchD_41507a24_caseD_25;
    }
    if (uVar8 == 0x7c) {
      return 10;
    }
    if (uVar8 == 0x7d) {
      FUN_4150694c(param_1,"missing left delim");
      return 0x1007d;
    }
    if (uVar8 != 0x7b) goto switchD_41507a24_caseD_25;
    uVar5 = FUN_4150697c(param_1,0);
    *(undefined4 *)(param_1 + 0x6c) = uVar5;
    *(undefined4 *)(param_1 + 0x70) = uVar5;
    if (*(int *)(param_1 + 100) == 0x2c) {
      uVar5 = FUN_4150635a(param_1);
      *(undefined4 *)(param_1 + 100) = uVar5;
      iVar4 = FUN_4150697c(param_1,0x401);
      *(int *)(param_1 + 0x70) = iVar4;
      if (iVar4 < *(int *)(param_1 + 0x6c)) {
        FUN_4150694c(param_1,"invalid interval");
      }
    }
    if (*(int *)(param_1 + 100) != 0x7d) {
      FUN_4150694c(param_1,"bad repetition syntax");
    }
    uVar5 = FUN_4150635a(param_1);
    *(undefined4 *)(param_1 + 100) = uVar5;
    goto LAB_41507b26;
  }
  if (uVar8 == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x5c);
    return 0;
  }
  uVar7 = uVar8 - 0x24;
  if ((10 < uVar7) || (10 < uVar7)) {
switchD_41507a24_caseD_25:
    return uVar8 | 0x10000;
  }
  switch(uVar8) {
  case 0x24:
    uVar8 = 1;
    break;
  default:
    goto switchD_41507a24_caseD_25;
  case 0x28:
    if (iVar4 != 0x3f) {
      return 2;
    }
    iVar4 = FUN_4150635a(param_1);
    uVar5 = FUN_4150635a(param_1);
    *(undefined4 *)(param_1 + 100) = uVar5;
    if (iVar4 == 0x3c) {
      pcVar6 = "lookbehinds not supported, see QTBUG-2371";
LAB_41507b12:
      FUN_4150694c(param_1,pcVar6);
    }
    else {
      if (0x3c < iVar4) {
        if (iVar4 == 0x3d) {
          return 4;
        }
LAB_41507b00:
        pcVar6 = "bad lookahead syntax";
        goto LAB_41507b12;
      }
      if (iVar4 == 0x21) {
        return 5;
      }
      if (iVar4 != 0x3a) goto LAB_41507b00;
    }
    uVar8 = 3;
    break;
  case 0x29:
    uVar8 = 6;
    break;
  case 0x2a:
    uVar5 = 0;
    goto LAB_41507b1e;
  case 0x2b:
    uVar5 = 1;
LAB_41507b1e:
    *(undefined4 *)(param_1 + 0x6c) = uVar5;
    uVar5 = 0x401;
LAB_41507b24:
    *(undefined4 *)(param_1 + 0x70) = uVar5;
LAB_41507b26:
    uVar8 = 9;
    break;
  case 0x2e:
    FUN_41506afc(*(undefined4 *)(param_1 + 0x68),1,
                 (int)&switchD_41507a24::switchdataD_41507a28 +
                 (&switchD_41507a24::switchdataD_41507a28)[uVar7],
                 (&switchD_41507a24::switchdataD_41507a28)[uVar7],param_4);
    return 7;
  }
  return uVar8;
}
