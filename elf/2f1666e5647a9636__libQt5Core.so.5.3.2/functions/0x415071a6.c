// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 builtin_strncpy、FUN_4150694c、FUN_4150635a、strchr、FUN_41506afc，使用字符串 "afnr"，并访问全局量 LAB_415073c4，按多分支选择处理路径。
// 名称：FUN_415071a6
// 地址：0x415071a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Exceeded maximum restarts with more pending */

uint FUN_415071a6(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 *local_34;
  char local_30 [8];
  byte local_28 [8];

  local_30[4] = 't';
  local_30[5] = 'v';
  uVar8 = *(uint *)(param_1 + 100);
  local_30[6] = 0;
  builtin_strncpy(local_30,"afnr",4);
  local_28[4] = 9;
  local_28[5] = 0xb;
  local_28[0] = 7;
  local_28[1] = 0xc;
  local_28[2] = 10;
  local_28[3] = 0xd;
  local_28[6] = 0;
  if (uVar8 == 0xffffffff) {
    FUN_4150694c(param_1,"unexpected end");
    return 0x1005c;
  }
  uVar3 = FUN_4150635a(param_1);
  *(undefined4 *)(param_1 + 100) = uVar3;
  if (((uVar8 & 0xffffff00) == 0) && (pcVar4 = strchr(local_30,uVar8), pcVar4 != (char *)0x0)) {
    return (byte)pcVar4[(int)(local_28 + -(int)local_30)] | 0x10000;
  }
  if (0x78 < (int)uVar8) goto switchD_415072e0_caseD_45;
  if ((int)uVar8 < 0x62) {
    if ((int)uVar8 < 0x54) {
      if ((int)uVar8 < 0x42) {
        if (uVar8 == 0x30) {
          iVar9 = 3;
          uVar8 = 0;
          do {
            uVar7 = *(int *)(param_1 + 100) - 0x30;
            if (7 < uVar7) break;
            uVar8 = (uVar7 | uVar8 << 3) & 0xffff;
            uVar3 = FUN_4150635a(param_1);
            iVar9 = iVar9 + -1;
            *(undefined4 *)(param_1 + 100) = uVar3;
          } while (iVar9 != 0);
          if ((uVar8 & 0xff00) != 0) {
            FUN_4150694c(param_1,"invalid octal value");
          }
          goto LAB_415073c4;
        }
      }
      else {
        switch(uVar8) {
        case 0x42:
          return 0xc;
        case 0x43:
          if (*(char *)(param_1 + 0x35) != '\0') {
            FUN_41506afc(*(int *)(param_1 + 0x68),*(byte *)(*(int *)(param_1 + 0x68) + 0xc) ^ 1);
            goto switchD_41507270_caseD_63;
          }
          break;
        case 0x44:
          uVar3 = 0xfffffff7;
          goto LAB_415073ce;
        case 0x49:
          if (*(char *)(param_1 + 0x35) != '\0') {
            FUN_41506afc(*(int *)(param_1 + 0x68),*(byte *)(*(int *)(param_1 + 0x68) + 0xc) ^ 1);
            goto switchD_41507270_caseD_69;
          }
          break;
        case 0x50:
          if (*(char *)(param_1 + 0x35) != '\0') {
            FUN_41506afc(*(int *)(param_1 + 0x68),*(byte *)(*(int *)(param_1 + 0x68) + 0xc) ^ 1);
            goto switchD_41507270_caseD_70;
          }
          break;
        case 0x53:
          FUN_41506aec(*(undefined4 *)(param_1 + 0x68),0xfffffc3f);
          FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0,8);
          FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xe,0x1f);
          FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x7f,0x84);
          uVar6 = 0x9f;
          uVar3 = 0x86;
          goto LAB_41507402;
        }
      }
    }
    else if (uVar8 == 0x57) {
      FUN_41506aec(*(undefined4 *)(param_1 + 0x68),0xfff03fc0);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x203f,0x2040);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x2040);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x2054);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x30fb);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xfe33,0xfe34);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xfe4d,0xfe4f);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0xff3f);
      uVar3 = 0xff65;
      goto LAB_4150738e;
    }
    goto switchD_415072e0_caseD_45;
  }
  switch(uVar8) {
  case 0x62:
    return 0xb;
  case 99:
switchD_41507270_caseD_63:
    if (*(char *)(param_1 + 0x35) != '\0') {
      FUN_41506aec(*(undefined4 *)(param_1 + 0x68),0x7c03f);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x2d);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x2e);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x3a);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x5f);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0xb7);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x30,0x39);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x41,0x5a);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x61,0x7a);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xc0,0xd6);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xd8,0xf6);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xf8,0x2ff);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x370,0x37d);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x37f,0x1fff);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x200c,0x200d);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x2070,0x218f);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x2c00,0x2fef);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x3001,0xd7ff);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xf900,0xfdcf);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xfdf0,0xfffd);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0,0xffff);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x300,0x36f);
      uVar6 = 0x2040;
      uVar3 = 0x203f;
LAB_41507402:
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),uVar3,uVar6);
      return 7;
    }
    break;
  case 100:
    uVar3 = 8;
LAB_415073ce:
    FUN_41506aec(*(undefined4 *)(param_1 + 0x68),uVar3);
    return 7;
  case 0x69:
switchD_41507270_caseD_69:
    if (*(char *)(param_1 + 0x35) != '\0') {
      FUN_41506aec(*(undefined4 *)(param_1 + 0x68),0x7c03f);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x3a);
      FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),0x5f);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x41,0x5a);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x61,0x7a);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xc0,0xd6);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xd8,0xf6);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xf8,0x2ff);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x370,0x37d);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x37f,0x1fff);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x200c,0x200d);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x2070,0x218f);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x2c00,0x2fef);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0x3001,0xd7ff);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xf900,0xfdcf);
      FUN_415070fc(*(undefined4 *)(param_1 + 0x68),0xfdf0,0xfffd);
      uVar6 = 0xffff;
      uVar3 = 0;
      goto LAB_41507402;
    }
    break;
  case 0x70:
switchD_41507270_caseD_70:
    if (*(char *)(param_1 + 0x35) != '\0') {
      if (*(int *)(param_1 + 100) != 0x7b) {
        FUN_4150694c(param_1,"bad char class syntax");
        return 7;
      }
      local_34 = QArrayData::shared_null;
      uVar3 = FUN_4150635a(param_1);
      *(undefined4 *)(param_1 + 100) = uVar3;
      while (iVar9 = *(int *)(param_1 + 100), iVar9 != 0x7d) {
        if (iVar9 == -1) {
          pcVar4 = "unexpected end";
          goto LAB_415076aa;
        }
        QByteArray::append((QByteArray *)&local_34,(char)iVar9);
        uVar3 = FUN_4150635a(param_1);
        *(undefined4 *)(param_1 + 100) = uVar3;
      }
      uVar3 = FUN_4150635a(param_1);
      iVar9 = *(int *)(local_34 + 4);
      *(undefined4 *)(param_1 + 100) = uVar3;
      if (iVar9 - 1U < 2) {
        if ((byte)local_34[*(int *)(local_34 + 0xc)] == 0x43) {
          if (iVar9 == 1) {
            uVar3 = 0x3e00;
          }
          else {
            bVar1 = local_34[*(int *)(local_34 + 0xc) + 1];
            if (bVar1 == 0x6e) {
              uVar3 = 0x2000;
            }
            else if (bVar1 < 0x6f) {
              if (bVar1 == 99) {
                uVar3 = 0x200;
              }
              else {
                if (bVar1 != 0x66) {
LAB_415077b6:
                  pcVar4 = "invalid category";
                  goto LAB_415076aa;
                }
                uVar3 = 0x400;
              }
            }
            else if (bVar1 == 0x6f) {
              uVar3 = 0x1000;
            }
            else {
              if (bVar1 != 0x73) goto LAB_415077b6;
              uVar3 = 0x800;
            }
          }
          FUN_41506aec(*(undefined4 *)(param_1 + 0x68),uVar3);
          goto LAB_4150795e;
        }
        uVar8 = (byte)local_34[*(int *)(local_34 + 0xc)] - 0x4c;
        if ((uVar8 & 0xff) < 0xf) {
          switch(uVar8) {
          case 0x4150d75e:
                    /* WARNING: This code block may not be properly labeled as switch case */
            if (uVar8 != 0xe) {
              param_1 = 0xffffffff;
            }
            return param_1;
          }
        }
        pcVar4 = "invalid category";
      }
      else if (((iVar9 < 3) || (iVar9 = *(int *)(local_34 + 0xc), local_34[iVar9] != 'I')) ||
              (local_34[iVar9 + 1] != 's')) {
        pcVar4 = "invalid category";
      }
      else {
        pcVar4 = local_34 + iVar9 + 2;
        pcVar11 = "AegeanNumbers";
        iVar9 = 0x8e;
        while( true ) {
          iVar10 = iVar9 >> 1;
          iVar5 = qstrcmp(pcVar11 + iVar10 * 0x30,pcVar4);
          if (iVar5 < 0) {
            pcVar11 = pcVar11 + iVar10 * 0x30 + 0x30;
            iVar10 = (iVar9 - iVar10) + -1;
          }
          if (iVar10 < 1) break;
          iVar9 = iVar10;
        }
        if ((pcVar11 !=
             "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qsharedpointer.cpp"
            ) && (iVar9 = qstrcmp(pcVar11,pcVar4), iVar9 == 0)) {
          FUN_415070fc(*(undefined4 *)(param_1 + 0x68),*(undefined2 *)(pcVar11 + 0x28),
                       *(undefined2 *)(pcVar11 + 0x2c));
          goto LAB_4150795e;
        }
        pcVar4 = "invalid category";
      }
LAB_415076aa:
      FUN_4150694c(param_1,pcVar4);
LAB_4150795e:
      FUN_414d7bbc(&local_34);
      return 7;
    }
    break;
  case 0x73:
    FUN_41506aec(*(undefined4 *)(param_1 + 0x68),0x1c0);
    FUN_415070fc(*(undefined4 *)(param_1 + 0x68),9,0xd);
    uVar3 = 0x85;
    goto LAB_4150738e;
  case 0x77:
    FUN_41506aec(*(undefined4 *)(param_1 + 0x68),0x7c03f);
    uVar3 = 0x5f;
LAB_4150738e:
    FUN_4150ac00(*(undefined4 *)(param_1 + 0x68),uVar3);
    return 7;
  case 0x78:
    iVar9 = 4;
    uVar8 = 0;
    do {
      uVar2 = FUN_4150614e(*(undefined2 *)(param_1 + 100));
      uVar7 = uVar2 - 0x30;
      if ((uVar7 & 0xffff) < 10) {
        uVar2 = (ushort)uVar7 | (ushort)(uVar8 << 4);
      }
      else {
        if (5 < uVar2 - 0x61) break;
        uVar2 = uVar2 - 0x57 | (ushort)(uVar8 << 4);
      }
      uVar8 = (uint)uVar2;
      uVar3 = FUN_4150635a(param_1);
      iVar9 = iVar9 + -1;
      *(undefined4 *)(param_1 + 100) = uVar3;
    } while (iVar9 != 0);
    goto LAB_415073c4;
  }
switchD_415072e0_caseD_45:
  if (uVar8 - 0x31 < 9) {
    uVar8 = uVar8 - 0x30;
    while( true ) {
      uVar7 = *(int *)(param_1 + 100) - 0x30;
      if (9 < uVar7) break;
      uVar8 = uVar7 + (uVar8 & 0xffff) * 10;
      uVar3 = FUN_4150635a(param_1);
      *(undefined4 *)(param_1 + 100) = uVar3;
    }
    uVar8 = uVar8 & 0xffff | 0x20000;
  }
  else {
LAB_415073c4:
    uVar8 = uVar8 | 0x10000;
  }
  return uVar8;
}
