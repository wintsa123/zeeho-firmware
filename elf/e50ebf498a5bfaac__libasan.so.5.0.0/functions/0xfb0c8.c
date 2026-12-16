// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000fae90、FUN_000f4ac0、__asan_cplus_demangle_type、FUN_000fa1a4、FUN_000f9634，使用字符串 "string literal"，并访问全局量 LAB_000fb1a0，按多分支选择处理路径。
// 名称：FUN_000fb0c8
// 地址：0xfb0c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000fb0c8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined8 uVar16;
  int local_24 [2];

  puVar9 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar9) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_000fae90(param_1,local_24,1);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar2 = FUN_000f4ac0(param_1,0);
    pbVar12 = *(byte **)(param_1 + 0xc);
    uVar10 = (uint)*pbVar12;
    if (uVar10 != 0) {
      iVar11 = 0;
      do {
        iVar7 = iVar11;
        if (uVar10 == 0x44) {
          if ((pbVar12[1] & 0xdf) == 0x54) {
            iVar3 = __asan_cplus_demangle_type(param_1);
            goto LAB_000fb1a0;
          }
LAB_000fb19a:
          iVar3 = FUN_000fa1a4();
          goto LAB_000fb1a0;
        }
        uVar8 = uVar10 - 0x30 & 0xff;
        if (uVar8 < 0x1d) goto LAB_000fb25a;
        if (uVar10 - 0x61 < 0x1a) goto LAB_000fb262;
        if (uVar10 == 0x55) goto LAB_000fb19a;
        if (uVar10 != 0x53) goto LAB_000fb360;
        iVar3 = FUN_000f9634(param_1,1);
        if (iVar11 != 0) {
LAB_000fb1a6:
          iVar11 = iVar7;
          uVar14 = 1;
LAB_000fb1a8:
          do {
            iVar3 = FUN_000f4a28(param_1,uVar14,iVar11,iVar3);
            do {
              iVar11 = iVar3;
              if (uVar10 == 0x53) {
                pbVar12 = *(byte **)(param_1 + 0xc);
                goto LAB_000fb1ba;
              }
              while( true ) {
                pbVar12 = *(byte **)(param_1 + 0xc);
                if (*pbVar12 != 0x45) {
                  if ((iVar11 == 0) ||
                     (iVar7 = *(int *)(param_1 + 0x20), *(int *)(param_1 + 0x24) <= iVar7))
                  goto LAB_000fb1c0;
                  *(int *)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = iVar11;
                  *(int *)(param_1 + 0x20) = iVar7 + 1;
                  iVar3 = iVar11;
                  goto LAB_000fb1ba;
                }
                uVar8 = 0x15;
                uVar10 = 0x45;
LAB_000fb25a:
                if ((int)((0x100803ffU >> uVar8) << 0x1f) < 0) break;
                if (uVar10 == 0x49) {
                  if (iVar11 == 0) goto LAB_000fb1c0;
                  *(byte **)(param_1 + 0xc) = pbVar12 + 1;
                  iVar3 = FUN_000fb04c(param_1);
                  uVar14 = 4;
                  goto LAB_000fb1a8;
                }
LAB_000fb360:
                if (uVar10 != 0x54) {
                  if (uVar10 == 0x45) {
                    *piVar4 = iVar11;
                    if (iVar11 == 0) {
                      return 0;
                    }
                    if (iVar2 != 0) {
                      *(int *)(iVar2 + 8) = local_24[0];
                      local_24[0] = iVar2;
                    }
                    if (**(char **)(param_1 + 0xc) == 'E') {
                      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                      return local_24[0];
                    }
                    return 0;
                  }
                  if (uVar10 != 0x4d || iVar11 == 0) goto LAB_000fb1c0;
                  pbVar12 = pbVar12 + 1;
                  *(byte **)(param_1 + 0xc) = pbVar12;
                  iVar3 = iVar11;
                  goto LAB_000fb1ba;
                }
                iVar3 = FUN_000f4d04(param_1);
                uVar10 = 0x54;
                iVar7 = iVar11;
LAB_000fb1a0:
                iVar11 = iVar3;
                if (iVar7 != 0) goto LAB_000fb1a6;
              }
LAB_000fb262:
              iVar3 = FUN_000fa1a4(param_1);
            } while (iVar11 == 0);
            uVar14 = 1;
          } while( true );
        }
        pbVar12 = *(byte **)(param_1 + 0xc);
LAB_000fb1ba:
        uVar10 = (uint)*pbVar12;
        iVar11 = iVar3;
      } while (uVar10 != 0);
    }
LAB_000fb1c0:
    *piVar4 = 0;
    return 0;
  default:
    iVar2 = FUN_000fa1a4();
    pbVar12 = *(byte **)(param_1 + 0xc);
    if (*pbVar12 != 0x49) {
      return iVar2;
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar11 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar11) {
      return 0;
    }
    *(int *)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = iVar2;
    *(int *)(param_1 + 0x20) = iVar11 + 1;
    bVar1 = *pbVar12;
joined_r0x000fb2e0:
    if (1 < bVar1 - 0x49) {
      uVar14 = 0;
      goto LAB_000fb128;
    }
    break;
  case 0x53:
    if (puVar9[1] == 't') {
      *(undefined1 **)(param_1 + 0xc) = puVar9 + 2;
      uVar14 = FUN_000f953c(param_1,&DAT_001162cc,3);
      uVar5 = FUN_000fa1a4(param_1);
      iVar2 = FUN_000f4a28(param_1,1,uVar14,uVar5);
      pbVar12 = *(byte **)(param_1 + 0xc);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (*pbVar12 != 0x49) {
        return iVar2;
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar11 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar11) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = iVar2;
      *(int *)(param_1 + 0x20) = iVar11 + 1;
      bVar1 = *pbVar12;
      goto joined_r0x000fb2e0;
    }
    iVar2 = FUN_000f9634(param_1,0);
    pbVar12 = *(byte **)(param_1 + 0xc);
    if (*pbVar12 != 0x49) {
      return iVar2;
    }
    break;
  case 0x55:
    iVar2 = FUN_000fa1a4();
    return iVar2;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_000fb424(param_1,0);
    if ((piVar4 == (int *)0x0) || (pcVar13 = *(char **)(param_1 + 0xc), *pcVar13 != 'E')) {
      return 0;
    }
    *(char **)(param_1 + 0xc) = pcVar13 + 1;
    if (pcVar13[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar13 + 2;
      iVar2 = FUN_000f4dd0(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      piVar15 = (int *)FUN_000f953c(param_1,"string literal",0xe);
    }
    else if (pcVar13[1] == 'd') {
      *(char **)(param_1 + 0xc) = pcVar13 + 2;
      iVar2 = FUN_000f4cd0(param_1);
      if (iVar2 < 0) {
        return 0;
      }
      piVar6 = (int *)FUN_000fb0c8(param_1);
      if (((piVar6 != (int *)0x0) && ((*piVar6 - 0x46U & 0xfffffffd) != 0)) &&
         (iVar11 = FUN_000f4dd0(param_1), iVar11 == 0)) {
        return 0;
      }
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar15 = (int *)(iVar7 + iVar11 * 0x10);
        piVar15[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x47;
        piVar15[2] = (int)piVar6;
        piVar15[3] = iVar2;
      }
      else {
        piVar15 = (int *)0x0;
      }
    }
    else {
      uVar16 = FUN_000fb0c8(param_1);
      piVar15 = (int *)uVar16;
      if (((piVar15 != (int *)0x0) && (uVar10 = *piVar15 - 0x46U & 0xfffffffd, uVar10 != 0)) &&
         (iVar2 = FUN_000f4dd0(param_1,(int)((ulonglong)uVar16 >> 0x20),uVar10,piVar15), iVar2 == 0)
         ) {
        return 0;
      }
    }
    if ((*piVar4 == 3) && (*(int *)piVar4[3] == 0x29)) {
      ((int *)piVar4[3])[2] = 0;
    }
    iVar2 = FUN_000f4a28(param_1,2,piVar4,piVar15);
    return iVar2;
  }
  *(byte **)(param_1 + 0xc) = pbVar12 + 1;
  uVar14 = FUN_000fb04c(param_1);
LAB_000fb128:
  iVar2 = FUN_000f4a28(param_1,4,iVar2,uVar14);
  return iVar2;
}
