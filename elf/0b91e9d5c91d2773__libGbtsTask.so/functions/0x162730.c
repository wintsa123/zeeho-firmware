// 功能：实现 CsrBtBuildXmlTree：处理相关业务逻辑；调用 FUN_00162288、CsrStrNICmp、CsrIsSpace、FUN_001622d4、CsrBtFreeXmlTree，操作全局量 LAB_00162780、LAB_00162786，根据条件分支处理，包含循环遍历。
// 名称：CsrBtBuildXmlTree
// 地址：0x162730
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBuildXmlTree(char *param_1,int param_2)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  short *local_30;
  int local_2c;

  pcVar6 = param_1 + param_2;
  local_2c = __stack_chk_guard;
  psVar2 = (short *)FUN_00162288();
  cVar5 = *param_1;
  local_30 = psVar2;
  do {
    while (!(cVar5 != '<' && cVar5 != '\0')) {
      psVar3 = psVar2;
      if (cVar5 == '\0') {
LAB_00162780:
        if (*psVar2 == 0) goto LAB_00162786;
        goto LAB_0016278c;
      }
      pcVar7 = param_1 + 1;
      if (pcVar6 <= pcVar7) goto LAB_00162786;
      if ((param_1[1] != '?' && param_1[1] != '!') &&
         (iVar4 = CsrStrNICmp(pcVar7,&DAT_003129a4,3), iVar4 != 0)) {
        while( true ) {
          pcVar8 = pcVar7 + 1;
          iVar4 = CsrIsSpace(*pcVar7);
          psVar1 = local_30;
          if (iVar4 == 0) break;
          pcVar7 = pcVar8;
          if (pcVar8 == pcVar6) goto LAB_00162786;
        }
        uVar9 = (uint)(ushort)local_30[0x78];
        local_30[0x78] = local_30[0x78] + 1;
        local_30[uVar9 * 0xc] = 1;
        *(char **)(local_30 + uVar9 * 0xc + 2) = pcVar7;
        (local_30 + uVar9 * 0xc + 4)[0] = 0;
        (local_30 + uVar9 * 0xc + 4)[1] = 0;
        (local_30 + uVar9 * 0xc + 8)[0] = 0;
        (local_30 + uVar9 * 0xc + 8)[1] = 0;
        (local_30 + uVar9 * 0xc + 6)[0] = 0;
        (local_30 + uVar9 * 0xc + 6)[1] = 0;
        pcVar7 = (char *)FUN_001622d4(pcVar7,pcVar6);
        if (pcVar7 == (char *)0x0) {
LAB_00162998:
          psVar3 = (short *)0x0;
          CsrBtFreeXmlTree(psVar2);
        }
        else {
          if (*pcVar7 == '/') {
            if (pcVar7 + 1 < pcVar6) {
              *pcVar7 = '\0';
              param_1 = (char *)FUN_00162224(pcVar7 + 1,pcVar6);
              if (pcVar6 != (char *)0x0) {
LAB_001628ee:
                if (param_1 == (char *)0x0) goto LAB_00162780;
                goto LAB_0016283a;
              }
              CsrBtFreeXmlTree(psVar2);
              psVar3 = (short *)0x0;
              goto LAB_0016278c;
            }
          }
          else {
            if (*pcVar7 == '>') {
LAB_0016279e:
              if (pcVar7 + 1 < pcVar6) {
                *pcVar7 = '\0';
                param_1 = pcVar7 + 1;
                while( true ) {
                  pcVar7 = param_1 + 1;
                  iVar4 = CsrIsSpace(*param_1);
                  if (iVar4 == 0) break;
                  param_1 = pcVar7;
                  if (pcVar6 == pcVar7) goto LAB_00162786;
                }
                cVar5 = *param_1;
                while( true ) {
                  while (cVar5 != '<' && cVar5 != '\0') {
                    *(char **)(psVar1 + uVar9 * 0xc + 4) = param_1;
                    while( true ) {
                      pcVar8 = param_1 + 1;
                      pcVar7 = param_1;
                      if (!(*param_1 != '<' && *param_1 != '\0')) break;
                      param_1 = pcVar8;
                      if (pcVar6 <= pcVar8) goto LAB_00162786;
                    }
                    do {
                      pcVar8 = pcVar7;
                      pcVar7 = pcVar8 + -1;
                      iVar4 = CsrIsSpace(*pcVar7);
                    } while (iVar4 != 0);
                    *pcVar8 = '\0';
                    cVar5 = *param_1;
                  }
                  if (param_1[1] == '/') break;
                  if ((cVar5 == '!' || cVar5 == '?') ||
                     (iVar4 = CsrStrNICmp(param_1,&DAT_003129a4,3), iVar4 == 0)) {
                    if ((pcVar6 <= param_1 + 1) ||
                       ((iVar4 = FUN_00162224(param_1 + 1,pcVar6), iVar4 == 0 ||
                        (param_1 = (char *)(iVar4 + 1), pcVar6 <= (char *)(iVar4 + 1)))))
                    goto LAB_00162786;
                    while( true ) {
                      pcVar7 = param_1 + 1;
                      cVar5 = *param_1;
                      if (cVar5 == '<' || cVar5 == '\0') break;
                      param_1 = pcVar7;
                      if (pcVar6 == pcVar7) goto LAB_00162786;
                    }
                  }
                  else {
                    if ((pcVar6 <= param_1 + 1) ||
                       (param_1 = (char *)FUN_001624a0(param_1 + 1,pcVar6,psVar1 + uVar9 * 0xc + 8,
                                                       &local_30), param_1 == (char *)0x0))
                    goto LAB_00162786;
                    cVar5 = *param_1;
                  }
                }
                goto LAB_0016283e;
              }
              goto LAB_00162786;
            }
            if (pcVar7 + 1 < pcVar6) {
              *pcVar7 = '\0';
              pcVar7 = (char *)FUN_00162324(pcVar7 + 1,pcVar6,psVar1 + uVar9 * 0xc + 6,&local_30);
              if (pcVar7 == (char *)0x0) goto LAB_00162998;
              if (*pcVar7 == '>') goto LAB_0016279e;
              param_1 = pcVar7 + 1;
              if (param_1 < pcVar6) {
                *pcVar7 = '\0';
                goto LAB_001628ee;
              }
            }
          }
          CsrBtFreeXmlTree(psVar2);
          psVar3 = (short *)0x0;
        }
        goto LAB_0016278c;
      }
      if ((pcVar6 <= param_1 + 2) ||
         (param_1 = (char *)FUN_00162224(param_1 + 2,pcVar6), param_1 == (char *)0x0))
      goto LAB_00162786;
LAB_0016283a:
      cVar5 = *param_1;
LAB_0016283e:
      if (cVar5 == '\0') goto LAB_00162780;
      if (*psVar2 != 0) goto LAB_0016278c;
    }
    param_1 = param_1 + 1;
    if (pcVar6 <= param_1) {
LAB_00162786:
      CsrBtFreeXmlTree(psVar2);
      psVar3 = (short *)0x0;
LAB_0016278c:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(psVar3);
      }
      return;
    }
    cVar5 = *param_1;
  } while( true );
}
