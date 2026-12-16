// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094e7c、FUN_00094fe4、FUN_0004fec8、FUN_000974ac、FUN_00050d7c，使用字符串 "syntax error: unterminated %s"，并访问全局量 DAT_000d9a80，按多分支选择处理路径。
// 名称：FUN_00050fd0
// 地址：0x50fd0
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00050fd0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  int local_9c;
  int local_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  uint local_4c;
  int local_48;
  int local_40;
  int local_3c;
  undefined4 local_34;
  int local_30;

  iVar15 = 0;
  *(int *)(DAT_000d9a80 + 0x138) = *(int *)(DAT_000d9a80 + 0x138) + 1;
  FUN_00094e7c(&local_68);
  FUN_00094fe4(&local_58,0);
  local_54 = 0;
LAB_00050ffa:
  iVar2 = FUN_0004fec8(param_1);
  if (iVar2 == -1) {
    if (iVar15 != 0) {
LAB_00051008:
      FUN_000974ac("syntax error: unterminated %s","here document");
      goto LAB_00051010;
    }
    if (param_2 == 0x29) {
      uVar3 = 0x28;
    }
    else {
      if (param_2 != 0x7d) {
        iVar15 = FUN_00050d7c(&local_68);
        if (iVar15 == 0) {
          FUN_0009500e(&local_58);
          FUN_0004e19c(&local_68,0);
          if ((*(int *)(local_68 + 4) == 0) && (*(int *)(local_68 + 0x28) == 0)) {
            FUN_00095240();
            local_68 = 0;
          }
          goto LAB_0005105c;
        }
        goto LAB_00051010;
      }
      uVar3 = 0x7b;
    }
LAB_00051022:
    FUN_0004e264(uVar3);
    goto LAB_00051010;
  }
  if (iVar2 == 0x5c) {
    iVar2 = FUN_0004fec8(param_1);
    if ((iVar2 != 10) && (FUN_00094fe4(&local_58,0x5c), iVar2 != -1)) {
      local_48 = 1;
LAB_00051090:
      FUN_00094fe4(&local_58,iVar2);
    }
    goto LAB_00050ffa;
  }
  if (iVar2 == 0x27) {
    local_48 = 1;
    iVar2 = FUN_0004fec8(param_1);
    if (iVar2 == 0x27) {
      if (local_5c == 0) {
LAB_000510b2:
        FUN_00094fe4(&local_58,3);
LAB_000510ba:
        iVar2 = 3;
        goto LAB_00051090;
      }
    }
    else {
      while( true ) {
        if (iVar2 == -1) {
          uVar3 = 0x27;
          goto LAB_00051022;
        }
        if (iVar2 == 0x27) break;
        if (iVar2 == 3) {
          FUN_00094fe4(&local_58,3);
          FUN_00094fe4(&local_58,1);
        }
        FUN_0004e0fc(&local_58,iVar2);
        iVar2 = FUN_0004fec8(param_1);
      }
    }
    goto LAB_00050ffa;
  }
  if (iVar2 == 10) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_000950ae(param_1);
  }
  if ((*(int *)(local_60 + 0x1c) == 0) && (local_48 == 0 && local_54 == 0)) {
    if (iVar4 - 0x26U < 0x16) {
      if (-1 < (int)((0x20000dU >> (iVar4 - 0x26U & 0xff)) << 0x1f)) goto LAB_00051126;
    }
    else if (iVar4 != 0x7c) {
LAB_00051126:
      iVar6 = FUN_0008b864(&DAT_000b025d,iVar4);
      if (iVar6 == 0) {
        puVar5 = &DAT_000b0811;
      }
      else {
        puVar5 = &DAT_000b080f;
      }
      goto LAB_0005113a;
    }
    puVar5 = &DAT_000b080f;
  }
  else {
    puVar5 = &DAT_000b0811;
  }
LAB_0005113a:
  iVar6 = FUN_0008b864(puVar5,iVar2);
  iVar7 = FUN_0008b864(&DAT_000b025d,iVar2);
  if (iVar6 == 0) {
    iVar6 = iVar2;
    if (iVar7 == 0) goto LAB_00051156;
LAB_000511fe:
    while ((iVar2 != 10 && ((iVar4 = FUN_00095028(param_1), iVar4 == 0x20 || (iVar4 - 9U < 2))))) {
      iVar2 = FUN_0004fec8(param_1);
    }
    iVar6 = FUN_00050d7c(&local_68);
    if (iVar6 != 0) goto LAB_00051010;
    if (iVar2 != 10) goto LAB_0005118c;
    if ((((*(int *)(local_60 + 0x14) == 0) && (*(int *)(local_60 + 0x1c) == 0)) &&
        ((*(int *)(local_60 + 0x20) == 0 &&
         ((local_48 == 0 && local_54 == 0 && (*(int *)(local_68 + 4) != 0)))))) &&
       (*(int *)(local_68 + 0x20) != 3)) goto LAB_00050ffa;
    FUN_0004e19c(&local_68,0);
    if (iVar15 != 0) {
      piVar14 = (int *)local_68;
      while ((piVar14 != (int *)0x0 && (iVar15 != 0))) {
        local_9c = piVar14[7];
        for (iVar2 = 0; iVar2 < piVar14[1]; iVar2 = iVar2 + 1) {
          for (piVar16 = *(int **)(local_9c + 0x20); piVar16 != (int *)0x0;
              piVar16 = (int *)*piVar16) {
            if (piVar16[4] == 4) {
              piVar16[4] = 5;
              uVar3 = piVar16[1];
              iStack_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              uVar10 = piVar16[3];
              local_70 = 0;
              local_80 = 0;
              iStack_6c = iStack_7c;
              iVar6 = iStack_7c;
              iVar17 = 0;
LAB_000512e4:
              do {
                iVar8 = FUN_0004fec8(param_1);
                if ((uVar10 & 1) == 0) break;
              } while (iVar8 == 9);
              bVar18 = iVar8 == 10;
              do {
                if (!bVar18) goto LAB_00051308;
                do {
                  if (((int)(uVar10 << 0x1e) < 0) || (iVar17 != 0x5c)) {
                    puVar12 = (undefined1 *)(local_80 + iVar6);
                    iVar9 = FUN_0008b8ec(puVar12,uVar3);
                    iVar1 = local_80;
                    if (iVar9 != 0) {
                      if (iVar8 != 10) goto LAB_00051308;
                      FUN_00094fe4(&local_80,10);
                      iVar6 = iStack_7c;
                      iVar17 = iVar8;
                      goto LAB_000512e4;
                    }
                    *puVar12 = 0;
                    if (local_80 == 0) {
LAB_00051316:
                      FUN_00050d64("unexpected EOF in here document");
                      goto LAB_00051010;
                    }
                    iVar15 = iVar15 + -1;
                    FUN_0008603c(piVar16[1]);
                    piVar16[1] = iVar1;
                    goto LAB_00051380;
                  }
LAB_00051308:
                  if (iVar8 == -1) {
                    FUN_0008603c(local_80);
                    goto LAB_00051316;
                  }
                  FUN_00094fe4(&local_80,iVar8);
                  bVar18 = iVar17 == 0x5c;
                  iVar17 = iVar8;
                  if ((bVar18) && (iVar8 == 0x5c)) {
                    iVar17 = 0;
                  }
                  iVar8 = FUN_0004fec8(param_1);
                } while (iVar8 == 10);
                bVar18 = iVar8 == -1;
              } while( true );
            }
LAB_00051380:
          }
          local_9c = local_9c + 0x24;
        }
        piVar14 = (int *)*piVar14;
      }
    }
    iVar15 = 0;
    local_40 = 0;
    if (param_2 == 0) {
      iVar15 = 0;
      goto LAB_00050ffa;
    }
    iVar2 = 0x3b;
LAB_000511c4:
    if (param_2 == iVar2) {
      if (param_2 == 0x3b) {
        if (iVar15 != 0) goto LAB_000511d8;
      }
      else {
        if (((param_2 == 0x29) && (local_3c == 0xe)) &&
           ((local_48 != 0 || (iVar6 = FUN_0008b8ec(local_58,&DAT_000b07cb), iVar6 != 0)))) {
LAB_000511d8:
          if (iVar7 == 0) goto LAB_00051450;
          goto LAB_00050ffa;
        }
        if (iVar15 != 0) goto LAB_00051008;
      }
      iVar6 = FUN_00050d7c(&local_68);
      if (iVar6 == 0) {
        FUN_0004e19c(&local_68,0);
        local_40 = iVar6;
        if (local_30 != 0 || local_3c != 0) goto LAB_0005143a;
        FUN_0009500e(&local_58);
        if (((iVar2 == 0x3b) || (*(int *)(local_68 + 4) != 0)) || (*(int *)(local_68 + 0x28) != 0))
        {
LAB_0005105c:
          *(int *)(DAT_000d9a80 + 0x138) = *(int *)(DAT_000d9a80 + 0x138) + -1;
          return local_68;
        }
        goto LAB_000513f4;
      }
      goto LAB_00051010;
    }
LAB_0005143a:
    if (iVar7 != 0) goto LAB_00050ffa;
    if (iVar2 == 0x3e) {
      uVar3 = FUN_00094e9c(&local_58);
      iVar2 = FUN_00050d7c(&local_68);
      if (iVar2 != 0) goto LAB_00051010;
      if (iVar4 == 0x3e) {
        FUN_0004fec8(param_1);
        uVar13 = 2;
      }
      else {
        uVar13 = 1;
      }
LAB_000514ce:
      iVar2 = FUN_00050880(&local_68,uVar3,uVar13,param_1);
      if (iVar2 != 0) {
LAB_00051010:
        *(undefined4 *)(DAT_000d9a80 + 0x58) = 1;
LAB_00051400:
        piVar14 = &local_68;
        do {
          FUN_0004e19c(piVar14,0);
          FUN_00095240(*piVar14);
          bVar18 = piVar14 != &local_68;
          piVar14 = (int *)piVar14[0xf];
          if (bVar18) {
            FUN_0008603c();
          }
        } while (piVar14 != (int *)0x0);
        FUN_0009500e(&local_58);
        *(int *)(DAT_000d9a80 + 0x138) = *(int *)(DAT_000d9a80 + 0x138) + -1;
        return 1;
      }
      goto LAB_00050ffa;
    }
    if (0x3e < iVar2) goto LAB_00051450;
    if (iVar2 == 0x23) {
      if (local_48 == 0 && local_54 == 0) {
        do {
          iVar2 = FUN_00095028(param_1);
          if (iVar2 == 10) break;
          iVar2 = FUN_0004fec8(param_1);
        } while (iVar2 != -1);
        goto LAB_00050ffa;
      }
    }
    else if (iVar2 == 0x3c) {
      uVar3 = FUN_00094e9c(&local_58);
      uVar19 = FUN_00050d7c(&local_68);
      uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 == 0) {
        if (iVar4 == 0x3c) {
          iVar15 = iVar15 + 1;
          FUN_0004fec8(param_1,uVar11,0);
          uVar13 = 4;
        }
        else {
          uVar13 = 0;
          if (iVar4 == 0x3e) {
            FUN_0004fec8(param_1,uVar11,0);
            uVar13 = 3;
          }
        }
        goto LAB_000514ce;
      }
      goto LAB_00051010;
    }
  }
  else {
    if (iVar7 != 0) goto LAB_000511fe;
LAB_0005118c:
    if (iVar2 != 0x7d) {
LAB_000511bc:
      if (param_2 != 0) goto LAB_000511c4;
      goto LAB_0005143a;
    }
    iVar6 = 0x7d;
    if (!(local_48 == 0 && local_54 == 0)) {
LAB_00051156:
      FUN_0004f854(&local_58,iVar6);
      if ((((local_40 == 0) || (local_40 == 3)) && (iVar6 == 0x3d)) &&
         (iVar2 = FUN_00094c72(local_58,0x3d), iVar2 != 0)) {
        local_40 = 1;
      }
      goto LAB_00050ffa;
    }
    if (*(int *)(local_60 + 0x14) != 0) goto LAB_000511bc;
    if ((*(int *)(local_60 + 0x1c) != 0) || (*(int *)(local_60 + 0x20) != 0)) goto LAB_00051156;
    if ((*(int *)(local_64 + 4) == 0) && (*(int *)(local_64 + 0x28) == 0)) goto LAB_000511bc;
  }
LAB_00051450:
  iVar6 = local_60;
  if ((local_40 == 0) && (local_5c == 0)) {
    local_40 = 2;
  }
  if (iVar2 == 0x7d) {
LAB_000513f4:
    *(undefined4 *)(DAT_000d9a80 + 0x58) = 2;
    FUN_0004e300(iVar2);
    goto LAB_00051400;
  }
  if (0x7d < iVar2) goto switchD_0005149a_caseD_25;
  if (iVar2 == 0x7c) {
    iVar2 = FUN_00050d7c(&local_68);
    if (iVar2 != 0) goto LAB_00051010;
    if (local_3c == 0xe) goto LAB_00050ffa;
    if (iVar4 == 0x7c) {
      FUN_0004fec8(param_1);
      uVar3 = 2;
LAB_0005161e:
      FUN_0004e19c(&local_68,uVar3);
    }
    else {
      FUN_0004e140(&local_68);
    }
  }
  else if (iVar2 == 0x7b) {
LAB_0005166a:
    if (iVar2 == 0x28) {
      if (local_48 == 0) {
        if ((local_54 != 0) && (iVar2 = FUN_00050d7c(&local_68), iVar2 != 0)) goto LAB_00051010;
        if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_00051718;
        if (*(int *)(*(int *)(iVar6 + 0x1c) + 4) != 0) {
          iVar2 = 0x28;
LAB_00051686:
          FUN_0004e300(iVar2);
          goto LAB_00051010;
        }
        do {
          do {
            iVar2 = FUN_0004fec8(param_1);
          } while (iVar2 == 0x20);
        } while (iVar2 == 9);
        if (iVar2 != 0x29) goto LAB_00051686;
        do {
          do {
            iVar2 = FUN_0004fec8(param_1);
          } while (iVar2 == 0x20);
        } while (iVar2 - 9U < 2);
        if ((iVar2 != 0x7b) && (iVar2 != 0x28)) goto LAB_00051686;
        *(undefined4 *)(iVar6 + 0xc) = 3;
        if (iVar2 != 0x28) goto LAB_00051724;
      }
      else {
LAB_00051718:
        if (*(int *)(iVar6 + 0xc) != 3) {
          *(undefined4 *)(iVar6 + 0xc) = 1;
        }
      }
      iVar2 = 0x29;
    }
    else {
LAB_00051724:
      iVar2 = FUN_00095028(param_1);
      if ((iVar2 == 0x20) || (iVar2 - 9U < 2)) {
        FUN_0004fec8(param_1);
      }
      else if (iVar2 != 0x28) goto LAB_00051686;
      iVar2 = 0x7d;
    }
    uVar10 = FUN_00050fd0(param_1,iVar2);
    if (uVar10 < 2) goto LAB_00051010;
    if ((*(int *)(iVar6 + 0xc) == 3) && (iVar2 == 0x29)) {
      iVar2 = FUN_000976be(0x24);
      *(uint *)(iVar2 + 0x14) = uVar10;
      *(undefined4 *)(iVar2 + 0xc) = 1;
      uVar10 = FUN_000976be(0x2c);
      *(int *)(uVar10 + 0x1c) = iVar2;
      *(undefined4 *)(uVar10 + 4) = 1;
    }
    *(uint *)(iVar6 + 0x14) = uVar10;
  }
  else {
    if (iVar2 == 0x60) {
      FUN_00094fe4(&local_58,3);
      FUN_00094fe4(&local_58,0x60);
      iVar2 = FUN_00095058(&local_58,param_1,0);
      if (iVar2 != 0) goto LAB_000510ba;
      goto LAB_00051010;
    }
    if (0x60 < iVar2) {
switchD_0005149a_caseD_25:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("BUG: unexpected %c",iVar2);
    }
    if (iVar2 != 0x3b) {
      if (0x3b < iVar2) goto switchD_0005149a_caseD_25;
      if (iVar2 == 3) {
        FUN_00094fe4(&local_58,3);
        FUN_00094fe4(&local_58,1);
switchD_0005149a_caseD_23:
        goto LAB_00051090;
      }
      switch(iVar2) {
      case 0x22:
        local_48 = 1;
        if ((iVar4 == 0x22) && (local_5c == 0)) {
          FUN_0004fec8(param_1);
          goto LAB_000510b2;
        }
        if (local_40 == 2) {
          local_4c = local_4c | 1;
        }
        iVar2 = FUN_000502c8(&local_58,param_1,0x22,1);
        if (iVar2 == 0) goto LAB_00051010;
        local_4c = local_4c & 0xfffffffe;
        goto LAB_00050ffa;
      case 0x23:
        goto switchD_0005149a_caseD_23;
      case 0x24:
        iVar2 = FUN_0005003c(&local_58,param_1,0);
        if (iVar2 == 0) goto LAB_00051010;
        goto LAB_00050ffa;
      default:
        goto switchD_0005149a_caseD_25;
      case 0x26:
        iVar2 = FUN_00050d7c(&local_68);
        if (iVar2 == 0) {
          if (iVar4 == 0x26) {
            FUN_0004fec8(param_1);
            uVar3 = 1;
          }
          else {
            uVar3 = 3;
          }
          goto LAB_0005161e;
        }
        goto LAB_00051010;
      case 0x28:
        if (((local_3c != 0xe) || (*(int *)(local_60 + 0x1c) != 0)) ||
           (local_48 != 0 || local_54 != 0)) goto LAB_0005166a;
        goto LAB_00050ffa;
      case 0x29:
        if (local_3c != 0xe) goto LAB_000513f4;
      }
    }
    iVar2 = FUN_00050d7c(&local_68);
    if (iVar2 != 0) goto LAB_00051010;
    FUN_0004e19c(&local_68,0);
    do {
      iVar2 = FUN_000950ae(param_1);
      if (iVar2 != 0x3b) goto LAB_00051602;
      FUN_0004fec8(param_1);
    } while (local_3c != 0xf);
    local_34 = 1;
    local_3c = 0xe;
  }
LAB_00051602:
  local_40 = 0;
  goto LAB_00050ffa;
}
