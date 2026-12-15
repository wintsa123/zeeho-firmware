// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e7a8、FUN_000357e8、FUN_0002ea84、__asan_cplus_demangle_type、FUN_00033f24，使用字符串 "st"，并访问全局量 LAB_00034358，按多分支选择处理路径。
// 名称：FUN_00034264
// 地址：0x34264
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_00034264(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char **ppcVar16;
  undefined4 uVar17;
  int local_34;
  char *local_2c [2];

  pbVar11 = *(byte **)(param_1 + 0xc);
  local_2c[0] = (char *)0x0;
  if (*pbVar11 == param_2) {
    *(byte **)(param_1 + 0xc) = pbVar11 + 1;
    pcVar4 = (char *)FUN_0002e7a8(param_1,0x2e,0);
    return pcVar4;
  }
  ppcVar16 = local_2c;
  do {
    uVar17 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 1;
    uVar13 = (uint)*pbVar11;
    if (uVar13 == 0x4c) {
      iVar14 = FUN_000357e8(param_1);
LAB_00034358:
      *(undefined4 *)(param_1 + 0x30) = uVar17;
      if (iVar14 == 0) {
        return (char *)0x0;
      }
    }
    else {
      if (uVar13 == 0x54) {
        iVar14 = FUN_0002ea84(param_1);
        goto LAB_00034358;
      }
      if (uVar13 == 0x73) {
        if (pbVar11[1] == 0x72) {
          *(byte **)(param_1 + 0xc) = pbVar11 + 2;
          uVar7 = __asan_cplus_demangle_type(param_1);
          uVar5 = FUN_00033f24(param_1);
          if (**(char **)(param_1 + 0xc) == 'I') {
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            uVar6 = FUN_00034dcc(param_1);
            uVar5 = FUN_0002e7a8(param_1,4,uVar5,uVar6);
          }
          iVar14 = FUN_0002e7a8(param_1,1,uVar7,uVar5);
        }
        else {
          if (pbVar11[1] != 0x70) goto LAB_000342b4;
          *(byte **)(param_1 + 0xc) = pbVar11 + 2;
          uVar7 = FUN_000347b4(param_1);
          iVar14 = FUN_0002e7a8(param_1,0x4b,uVar7,0);
        }
        goto LAB_00034358;
      }
      if (uVar13 == 0x66) {
        if (pbVar11[1] != 0x70) goto LAB_000342b4;
        *(byte **)(param_1 + 0xc) = pbVar11 + 2;
        if (pbVar11[2] == 0x54) {
          *(byte **)(param_1 + 0xc) = pbVar11 + 3;
          iVar10 = 0;
        }
        else {
          uVar13 = FUN_0002ea50(param_1);
          if ((~uVar13 & 0x7fffffff) == 0) goto switchD_000344bc_default;
          iVar10 = uVar13 + 1;
        }
        iVar15 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar15) goto switchD_000344bc_default;
        iVar9 = *(int *)(param_1 + 0x10);
        iVar14 = iVar9 + iVar15 * 0x10;
        *(undefined4 *)(iVar14 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar15 + 1;
        *(undefined4 *)(iVar9 + iVar15 * 0x10) = 6;
        *(int *)(iVar14 + 8) = iVar10;
      }
      else {
        if (9 < uVar13 - 0x30) {
          if (uVar13 == 0x6f) {
            if (pbVar11[1] == 0x6e) {
              *(byte **)(param_1 + 0xc) = pbVar11 + 2;
              iVar14 = FUN_00033f24(param_1);
              goto joined_r0x00034380;
            }
          }
          else if ((uVar13 == 0x74 || uVar13 == 0x69) && (pbVar11[1] == 0x6c)) {
            *(byte **)(param_1 + 0xc) = pbVar11 + 2;
            if (uVar13 == 0x74) {
              uVar7 = __asan_cplus_demangle_type(param_1);
              bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 1);
            }
            else {
              uVar7 = 0;
              bVar1 = pbVar11[3];
            }
            if (bVar1 == 0) goto LAB_00034382;
            uVar5 = FUN_00034264(param_1,0x45);
            iVar14 = FUN_0002e7a8(param_1,0x31,uVar7,uVar5);
            goto LAB_00034358;
          }
LAB_000342b4:
          piVar3 = (int *)FUN_00033e0c(param_1);
          if (piVar3 == (int *)0x0) goto LAB_00034382;
          iVar14 = *piVar3;
          if (iVar14 == 0x32) {
            pcVar4 = *(char **)piVar3[2];
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((undefined4 *)piVar3[2])[2] + -2;
            iVar14 = __asan_internal_strcmp(pcVar4,"st");
            if (iVar14 == 0) {
              uVar7 = __asan_cplus_demangle_type(param_1);
            }
            else {
              iVar14 = *piVar3;
              if (iVar14 == 0x33) goto LAB_000344cc;
              if (iVar14 != 0x34) {
                if (iVar14 != 0x32) goto switchD_000344bc_default;
                iVar10 = *(int *)(piVar3[2] + 0xc);
                goto LAB_000344b6;
              }
              if (pcVar4 == (char *)0x0) goto LAB_000346aa;
              cVar8 = *pcVar4;
              if (cVar8 == 'm' || cVar8 == 'p') goto LAB_00034618;
LAB_000345da:
              if (**(char **)(param_1 + 0xc) == '_') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                uVar7 = FUN_00034264(param_1,0x45);
              }
              else {
LAB_000345e4:
                bVar2 = false;
LAB_000345e8:
                iVar14 = __asan_internal_strcmp(pcVar4,&DAT_00041700);
                if (iVar14 == 0) {
                  uVar7 = FUN_00034dcc(param_1);
                }
                else {
                  uVar7 = FUN_000347b4(param_1);
                }
                if (bVar2) {
                  uVar7 = FUN_0002e7a8(param_1,0x39,uVar7);
                }
              }
            }
          }
          else {
            if (iVar14 == 0x33) {
              pcVar4 = (char *)0x0;
LAB_000344cc:
              iVar10 = piVar3[2];
              iVar14 = 0x33;
LAB_000344b6:
              switch(iVar10) {
              case 0:
                iVar14 = FUN_0002e7a8(param_1,0x36,piVar3,0);
                goto LAB_00034358;
              case 1:
                if (pcVar4 == (char *)0x0) goto LAB_000346b2;
                cVar8 = *pcVar4;
                if ((cVar8 == 'p') || (cVar8 == 'm')) {
LAB_00034618:
                  if (pcVar4[1] == cVar8) {
                    if (**(char **)(param_1 + 0xc) != '_') {
                      bVar2 = true;
                      goto LAB_000345e8;
                    }
                    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                  }
                  if (iVar14 == 0x34) goto LAB_000345da;
                  goto LAB_000345e4;
                }
                bVar2 = false;
                goto LAB_000345e8;
              case 2:
                goto switchD_000344bc_caseD_2;
              case 3:
                if (pcVar4 == (char *)0x0) goto LAB_00034728;
                iVar14 = __asan_internal_strcmp(pcVar4,&DAT_00041650);
                if (iVar14 == 0) {
                  uVar7 = FUN_000347b4(param_1);
LAB_00034750:
                  uVar5 = FUN_000347b4(param_1);
                  local_34 = FUN_000347b4(param_1);
                  if (local_34 == 0) {
LAB_00034546:
                    *(undefined4 *)(param_1 + 0x30) = uVar17;
                    return (char *)0x0;
                  }
                }
                else {
                  if (*pcVar4 == 'f') {
                    uVar7 = FUN_00033e0c(param_1);
                    goto LAB_00034750;
                  }
                  if ((*pcVar4 != 'n') || (pcVar4[1] != 'w' && pcVar4[1] != 'a'))
                  goto switchD_000344bc_default;
                  local_34 = 0;
                  uVar7 = FUN_00034264(param_1,0x5f);
                  uVar5 = __asan_cplus_demangle_type(param_1);
                  pcVar4 = *(char **)(param_1 + 0xc);
                  cVar8 = *pcVar4;
                  if (cVar8 == 'E') {
                    *(char **)(param_1 + 0xc) = pcVar4 + 1;
                  }
                  else if (cVar8 == 'p') {
                    if (pcVar4[1] != 'i') goto switchD_000344bc_default;
                    *(char **)(param_1 + 0xc) = pcVar4 + 2;
                    local_34 = FUN_00034264(param_1,0x45);
                  }
                  else {
                    if (cVar8 != 'i') {
switchD_000344bc_default:
                      *(undefined4 *)(param_1 + 0x30) = uVar17;
                      return (char *)0x0;
                    }
                    if (pcVar4[1] != 'l') goto LAB_00034546;
                    local_34 = FUN_000347b4(param_1);
                  }
                }
                uVar5 = FUN_0002e7a8(param_1,0x3c,uVar5,local_34);
                uVar7 = FUN_0002e7a8(param_1,0x3b,uVar7,uVar5);
                iVar14 = FUN_0002e7a8(param_1,0x3a,piVar3,uVar7);
                goto LAB_00034358;
              default:
                goto switchD_000344bc_default;
              }
            }
            if (iVar14 != 0x34) goto switchD_000344bc_default;
LAB_000346aa:
            if (**(char **)(param_1 + 0xc) == '_') {
              *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
              uVar7 = FUN_00034264(param_1,0x45);
            }
            else {
LAB_000346b2:
              uVar7 = FUN_000347b4(param_1);
            }
          }
          iVar14 = FUN_0002e7a8(param_1,0x37,piVar3,uVar7);
          goto LAB_00034358;
        }
        iVar14 = FUN_00033f24(param_1);
joined_r0x00034380:
        if (iVar14 == 0) {
LAB_00034382:
          *(undefined4 *)(param_1 + 0x30) = uVar17;
          return (char *)0x0;
        }
        if (**(char **)(param_1 + 0xc) == 'I') {
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          uVar7 = FUN_00034dcc(param_1);
          iVar14 = FUN_0002e7a8(param_1,4,iVar14,uVar7);
          goto LAB_00034358;
        }
      }
      *(undefined4 *)(param_1 + 0x30) = uVar17;
    }
    pcVar4 = (char *)FUN_0002e7a8(param_1,0x2e,iVar14,0);
    *ppcVar16 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      return (char *)0x0;
    }
    pbVar11 = *(byte **)(param_1 + 0xc);
    ppcVar16 = (char **)(pcVar4 + 0xc);
    if (*pbVar11 == param_2) {
      *(byte **)(param_1 + 0xc) = pbVar11 + 1;
      return local_2c[0];
    }
  } while( true );
switchD_000344bc_caseD_2:
  if (pcVar4 == (char *)0x0) {
LAB_00034728:
    *(undefined4 *)(param_1 + 0x30) = uVar17;
    return pcVar4;
  }
  if ((*(byte **)piVar3[2])[1] == 99) {
    uVar12 = (uint)**(byte **)piVar3[2];
    uVar13 = uVar12 - 0x72;
    if (1 < uVar13) {
      uVar13 = uVar12 - 99;
    }
    if (1 < uVar13) goto LAB_00034560;
    local_34 = __asan_cplus_demangle_type(param_1);
  }
  else {
LAB_00034560:
    if (*pcVar4 == 'f') {
      local_34 = FUN_00033e0c(param_1);
    }
    else {
      local_34 = FUN_000347b4(param_1);
    }
  }
  iVar14 = __asan_internal_strcmp(pcVar4,&DAT_00041648);
  if (iVar14 == 0) {
    uVar7 = FUN_00034264(param_1,0x45);
  }
  else {
    iVar14 = __asan_internal_strcmp(pcVar4,&DAT_000417c0);
    if ((iVar14 == 0) || (iVar14 = __asan_internal_strcmp(pcVar4,&DAT_000417c4), iVar14 == 0)) {
      uVar7 = FUN_00033f24(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar5 = FUN_00034dcc(param_1);
        uVar7 = FUN_0002e7a8(param_1,4,uVar7,uVar5);
      }
    }
    else {
      uVar7 = FUN_000347b4(param_1);
    }
  }
  uVar7 = FUN_0002e7a8(param_1,0x39,local_34,uVar7);
  iVar14 = FUN_0002e7a8(param_1,0x38,piVar3,uVar7);
  goto LAB_00034358;
}
