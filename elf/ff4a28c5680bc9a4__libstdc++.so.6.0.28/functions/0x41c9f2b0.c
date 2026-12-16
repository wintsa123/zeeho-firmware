// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9ffbc、FUN_41c9dc1c、FUN_41c9f628、FUN_41ca01d8、FUN_41c9dfb0，使用字符串 "string literal"，并访问全局量 LAB_41c9f372，按多分支选择处理路径。
// 名称：FUN_41c9f2b0
// 地址：0x41c9f2b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9f2b0(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  int local_24 [2];

  puVar9 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar9) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_41c9ffbc(param_1,local_24,1);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar1 = FUN_41c9dc1c(param_1,0);
    pbVar2 = *(byte **)(param_1 + 0xc);
    uVar10 = (uint)*pbVar2;
    if (uVar10 != 0) {
      iVar12 = 0;
      do {
        iVar7 = iVar12;
        if (uVar10 == 0x44) {
          if ((pbVar2[1] & 0xdf) == 0x54) {
            iVar3 = FUN_41c9f628(param_1);
            goto LAB_41c9f372;
          }
LAB_41c9f36c:
          iVar3 = FUN_41ca01d8();
          goto LAB_41c9f372;
        }
        uVar8 = uVar10 - 0x30 & 0xff;
        if (uVar8 < 0x1d) goto LAB_41c9f446;
        if (uVar10 - 0x61 < 0x1a) goto LAB_41c9f44e;
        if (uVar10 == 0x55) goto LAB_41c9f36c;
        if (uVar10 != 0x53) goto LAB_41c9f54a;
        iVar3 = FUN_41c9dfb0(param_1,1);
        if (iVar12 != 0) {
LAB_41c9f378:
          iVar12 = iVar7;
          uVar5 = 1;
LAB_41c9f37a:
          do {
            iVar3 = FUN_41c9db84(param_1,uVar5,iVar12,iVar3);
            do {
              iVar12 = iVar3;
              if (uVar10 == 0x53) {
                pbVar2 = *(byte **)(param_1 + 0xc);
                goto LAB_41c9f38c;
              }
              while( true ) {
                pbVar2 = *(byte **)(param_1 + 0xc);
                if (*pbVar2 != 0x45) {
                  if ((iVar12 == 0) ||
                     (iVar7 = *(int *)(param_1 + 0x20), *(int *)(param_1 + 0x24) <= iVar7))
                  goto LAB_41c9f392;
                  *(int *)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = iVar12;
                  *(int *)(param_1 + 0x20) = iVar7 + 1;
                  iVar3 = iVar12;
                  goto LAB_41c9f38c;
                }
                uVar8 = 0x15;
                uVar10 = 0x45;
LAB_41c9f446:
                if ((int)((0x100803ffU >> uVar8) << 0x1f) < 0) break;
                if (uVar10 == 0x49) {
                  if (iVar12 == 0) goto LAB_41c9f392;
                  *(byte **)(param_1 + 0xc) = pbVar2 + 1;
                  iVar3 = FUN_41c9ec94(param_1);
                  uVar5 = 4;
                  goto LAB_41c9f37a;
                }
LAB_41c9f54a:
                if (uVar10 != 0x54) {
                  if (uVar10 == 0x45) {
                    *piVar4 = iVar12;
                    if (iVar12 == 0) {
                      return 0;
                    }
                    if (iVar1 != 0) {
                      *(int *)(iVar1 + 8) = local_24[0];
                      local_24[0] = iVar1;
                    }
                    if (**(char **)(param_1 + 0xc) == 'E') {
                      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                      return local_24[0];
                    }
                    return 0;
                  }
                  if (uVar10 != 0x4d || iVar12 == 0) goto LAB_41c9f392;
                  pbVar2 = pbVar2 + 1;
                  *(byte **)(param_1 + 0xc) = pbVar2;
                  iVar3 = iVar12;
                  goto LAB_41c9f38c;
                }
                iVar3 = FUN_41c9de60(param_1);
                uVar10 = 0x54;
                iVar7 = iVar12;
LAB_41c9f372:
                iVar12 = iVar3;
                if (iVar7 != 0) goto LAB_41c9f378;
              }
LAB_41c9f44e:
              iVar3 = FUN_41ca01d8(param_1);
            } while (iVar12 == 0);
            uVar5 = 1;
          } while( true );
        }
        pbVar2 = *(byte **)(param_1 + 0xc);
LAB_41c9f38c:
        uVar10 = (uint)*pbVar2;
        iVar12 = iVar3;
      } while (uVar10 != 0);
    }
LAB_41c9f392:
    *piVar4 = 0;
    return 0;
  default:
    iVar1 = FUN_41ca01d8();
    if (**(char **)(param_1 + 0xc) != 'I') {
      return iVar1;
    }
    if (iVar1 == 0) {
      return 0;
    }
    iVar12 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar12) {
      return 0;
    }
    *(int *)(*(int *)(param_1 + 0x1c) + iVar12 * 4) = iVar1;
    *(int *)(param_1 + 0x20) = iVar12 + 1;
    break;
  case 0x53:
    if (puVar9[1] == 't') {
      iVar1 = *(int *)(param_1 + 0x14);
      *(undefined1 **)(param_1 + 0xc) = puVar9 + 2;
      if (iVar1 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        iVar12 = iVar7 + iVar1 * 0x10;
        *(int *)(param_1 + 0x14) = iVar1 + 1;
        *(undefined4 *)(iVar12 + 4) = 0;
        *(undefined4 *)(iVar7 + iVar1 * 0x10) = 0;
        *(undefined **)(iVar12 + 8) = &DAT_41d3b6c4;
        *(undefined4 *)(iVar12 + 0xc) = 3;
      }
      else {
        iVar12 = 0;
      }
      uVar5 = FUN_41ca01d8(param_1);
      iVar1 = FUN_41c9db84(param_1,1,iVar12,uVar5);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (**(char **)(param_1 + 0xc) != 'I') {
        return iVar1;
      }
      if (iVar1 == 0) {
        return 0;
      }
      iVar12 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar12) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1c) + iVar12 * 4) = iVar1;
      *(int *)(param_1 + 0x20) = iVar12 + 1;
    }
    else {
      iVar1 = FUN_41c9dfb0(param_1,0);
      if (**(char **)(param_1 + 0xc) != 'I') {
        return iVar1;
      }
    }
    break;
  case 0x55:
    iVar1 = FUN_41ca01d8();
    return iVar1;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_41c9ed10(param_1,0);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    pcVar11 = *(char **)(param_1 + 0xc);
    if (*pcVar11 != 'E') {
      return 0;
    }
    *(char **)(param_1 + 0xc) = pcVar11 + 1;
    if (pcVar11[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar11 + 2;
      iVar1 = FUN_41c9e1b0(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 < *(int *)(param_1 + 0x18)) {
        iVar12 = *(int *)(param_1 + 0x10);
        piVar13 = (int *)(iVar12 + iVar1 * 0x10);
        *(int *)(param_1 + 0x14) = iVar1 + 1;
        piVar13[1] = 0;
        *(undefined4 *)(iVar12 + iVar1 * 0x10) = 0;
        piVar13[2] = (int)"string literal";
        piVar13[3] = 0xe;
        goto LAB_41c9f3f8;
      }
    }
    else {
      if (pcVar11[1] != 'd') {
        uVar14 = FUN_41c9f2b0(param_1);
        piVar13 = (int *)uVar14;
        if (((piVar13 != (int *)0x0) && (uVar10 = *piVar13 - 0x46U & 0xfffffffd, uVar10 != 0)) &&
           (iVar1 = FUN_41c9e1b0(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar10,piVar13),
           iVar1 == 0)) {
          return 0;
        }
        goto LAB_41c9f3f8;
      }
      *(char **)(param_1 + 0xc) = pcVar11 + 2;
      iVar1 = FUN_41c9de2c(param_1);
      if (iVar1 < 0) {
        return 0;
      }
      piVar6 = (int *)FUN_41c9f2b0(param_1);
      if (((piVar6 != (int *)0x0) && ((*piVar6 - 0x46U & 0xfffffffd) != 0)) &&
         (iVar12 = FUN_41c9e1b0(param_1), iVar12 == 0)) {
        return 0;
      }
      iVar12 = *(int *)(param_1 + 0x14);
      if (iVar12 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar13 = (int *)(iVar7 + iVar12 * 0x10);
        piVar13[1] = 0;
        *(int *)(param_1 + 0x14) = iVar12 + 1;
        *(undefined4 *)(iVar7 + iVar12 * 0x10) = 0x47;
        piVar13[2] = (int)piVar6;
        piVar13[3] = iVar1;
        goto LAB_41c9f3f8;
      }
    }
    piVar13 = (int *)0x0;
LAB_41c9f3f8:
    if ((*piVar4 == 3) && (*(int *)piVar4[3] == 0x29)) {
      ((int *)piVar4[3])[2] = 0;
    }
    iVar1 = FUN_41c9db84(param_1,2,piVar4,piVar13);
    return iVar1;
  }
  uVar5 = FUN_41c9ecfc(param_1);
  iVar1 = FUN_41c9db84(param_1,4,iVar1,uVar5);
  return iVar1;
}
