// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0009a078、FUN_00099960、strlen、__ctype_toupper_loc、FUN_0008a104，使用字符串 "%d*"，并访问全局量 DAT_000b1970，按多分支选择处理路径。
// 名称：FUN_0009c144
// 地址：0x9c144
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0009c144(uint *param_1,int *param_2,int param_3,size_t param_4,char *param_5)

{
  char *pcVar1;
  uint uVar2;
  size_t sVar3;
  __int32_t **pp_Var4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  char cVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  void *__s1;
  int iVar19;
  code *pcVar20;
  undefined4 *puVar21;
  int iVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  char *pcVar26;
  longlong lVar27;
  int local_26c;
  int local_264;
  int local_260;
  size_t local_25c;
  char *local_254;
  int local_250;
  int local_248;
  char local_22a;
  undefined1 local_229;
  undefined4 local_228;
  undefined4 local_224;
  char local_220 [12];
  void *local_214;
  int local_210;
  undefined4 local_20c;
  char acStack_208 [20];
  undefined1 auStack_1f4 [24];
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 local_128;
  undefined1 auStack_124 [256];

  local_248 = param_2[0xc];
  if (*(int *)(param_1[0x27] + 0x7c) == 0) {
    local_229 = 0x2c;
  }
  else {
    local_229 = 0x3b;
  }
  if ((*param_2 == 5) && (param_2[3] == 0)) {
    sVar3 = param_2[6];
    local_25c = sVar3;
  }
  else {
    FUN_0009a078(param_1);
    FUN_00099960(param_1," ",1,1,0);
    if (param_4 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = strlen(*(char **)(param_4 + 4));
      sVar3 = strlen(param_5);
      if (sVar3 != 0) {
        pbVar23 = (byte *)(param_5 + -1);
        pp_Var4 = __ctype_toupper_loc();
        pbVar24 = pbVar23 + sVar3;
        do {
          pbVar23 = pbVar23 + 1;
          local_22a = (char)(*pp_Var4)[*pbVar23];
          FUN_00099960(param_1,&local_22a,1,1,0);
        } while (pbVar24 != pbVar23);
      }
    }
    pcVar26 = (char *)param_2[1];
    sVar3 = strlen(pcVar26);
    if (uVar2 < sVar3) {
      pp_Var4 = __ctype_toupper_loc();
      while( true ) {
        local_22a = (char)(*pp_Var4)[(byte)pcVar26[uVar2]];
        if (local_22a == '+') {
          local_22a = '%';
        }
        uVar2 = uVar2 + 1;
        FUN_00099960(param_1,&local_22a,1,1,0);
        if (sVar3 == uVar2) break;
        pcVar26 = (char *)param_2[1];
      }
    }
    FUN_00099960(param_1,&DAT_000b1970,1,1,0);
    iVar18 = *param_2;
    local_25c = param_2[6];
    if (iVar18 == 4) {
      sVar3 = FUN_0008a104(local_25c);
    }
    else if (iVar18 == 6) {
      sVar3 = param_2[9];
    }
    else if (iVar18 == 3) {
      sVar3 = FUN_0008a100();
    }
    else {
      sVar3 = local_25c;
    }
  }
  iVar18 = param_2[7];
  if (iVar18 == 0) {
    iVar22 = 1;
    local_260 = 0;
  }
  else {
    piVar14 = (int *)param_2[0xb];
    iVar22 = 1;
    sVar3 = param_2[8];
    piVar15 = piVar14;
    iVar5 = param_2[10];
    do {
      iVar6 = *(int *)(iVar5 + 4);
      piVar16 = piVar15 + 4;
      *piVar15 = iVar6;
      iVar22 = (*(int *)(iVar5 + 8) - iVar6) * iVar22 + iVar22;
      piVar15 = piVar16;
      iVar5 = iVar5 + 0xc;
    } while (piVar14 + iVar18 * 4 != piVar16);
    if (iVar22 < 1) {
      return local_248;
    }
    local_260 = iVar22 + -1;
  }
  iVar18 = 0;
  local_264 = 1;
  local_26c = 1;
  do {
    __s1 = (void *)(param_2[2] + param_3);
    if (iVar18 < local_260) {
      if (*param_2 == 5) {
        if (local_26c != 1) goto LAB_0009c4d2;
        iVar5 = 5;
        goto switchD_0009c31c_caseD_5;
      }
      iVar5 = memcmp(__s1,(void *)((int)__s1 + sVar3),sVar3);
      if (iVar5 != 0) goto LAB_0009c304;
      local_26c = local_26c + 1;
    }
    else {
LAB_0009c304:
      if (local_26c != 1) {
LAB_0009c4d2:
        snprintf(acStack_208,0x14," %d*",local_26c);
        sVar7 = strlen(acStack_208);
        FUN_00099960(param_1,acStack_208,1,sVar7,0);
        *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] | 0x10;
      }
      iVar5 = *param_2;
      iVar6 = local_264 + 1;
      switch(iVar5) {
      case 1:
        FUN_0009b6f4(param_1,__s1,local_25c);
        local_264 = iVar6;
        break;
      case 2:
        lVar27 = FUN_0009b480(__s1,local_25c);
        if (lVar27 == 0) {
          uVar13 = 0x46;
        }
        else {
          uVar13 = 0x54;
        }
        FUN_000996ec(param_1,uVar13);
        local_264 = iVar6;
        break;
      case 3:
        FUN_0009be78(param_1,__s1,local_25c);
        local_264 = iVar6;
        break;
      case 4:
        *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] & 0xef;
        FUN_0009bccc(param_1,__s1,local_25c,sVar3);
        local_264 = local_264 + 2;
        break;
      case 5:
      case 7:
switchD_0009c31c_caseD_5:
        local_264 = local_264 + 1;
        pcVar20 = (code *)param_2[3];
        if (pcVar20 == (code *)0x0) {
          sVar7 = param_4;
          if (param_5 == (char *)0x0) {
            if (param_4 == 0) {
              sVar8 = strlen((char *)param_2[1]);
              local_250 = param_2[7] * 0x14 + sVar8 + 1;
              local_254 = (char *)FUN_0002298c(local_250);
              sVar8 = 0;
            }
            else {
              sVar7 = strlen(*(char **)(param_4 + 4));
              sVar8 = strlen((char *)param_2[1]);
              local_250 = param_2[7] * 0x14 + sVar7 + 1 + sVar8;
              local_254 = (char *)FUN_0002298c(local_250);
              sVar8 = 0;
            }
          }
          else {
            sVar8 = strlen(param_5);
            if (param_4 == 0) {
              sVar9 = strlen((char *)param_2[1]);
              local_250 = param_2[7] * 0x14 + sVar8 + 1;
            }
            else {
              sVar7 = strlen(*(char **)(param_4 + 4));
              sVar9 = strlen((char *)param_2[1]);
              local_250 = param_2[7] * 0x14 + sVar7 + 1 + sVar8;
            }
            local_250 = local_250 + sVar9;
            local_254 = (char *)FUN_0002298c(local_250);
            memcpy(local_254,param_5,sVar8);
          }
          pcVar26 = (char *)param_2[1];
          sVar9 = strlen(pcVar26 + sVar7);
          iVar5 = sVar8 + sVar9;
          memcpy(local_254 + sVar8,pcVar26 + sVar7,sVar9);
          if (param_2[7] != 0) {
            uVar2 = 0;
            do {
              if (uVar2 == 0) {
                local_254[iVar5] = '(';
                iVar5 = iVar5 + 1;
              }
              snprintf(local_254 + iVar5,local_250 - iVar5,"%d",
                       *(int *)(param_2[0xb] + uVar2 * 0x10));
              sVar7 = strlen(local_254 + iVar5);
              uVar17 = param_2[7];
              if (uVar17 - 1 == uVar2) {
                cVar10 = ')';
              }
              else {
                cVar10 = ',';
              }
              uVar2 = uVar2 + 1;
              iVar6 = sVar7 + iVar5;
              iVar5 = iVar6 + 1;
              local_254[iVar6] = cVar10;
            } while (uVar2 < uVar17);
            pcVar26 = (char *)param_2[1];
          }
          local_254[iVar5] = '\0';
          cVar10 = *local_254;
          pcVar1 = local_254;
          while (cVar10 != '\0') {
            if (cVar10 == '+') {
              *pcVar1 = '%';
            }
            pcVar1 = pcVar1 + 1;
            cVar10 = *pcVar1;
          }
          sVar7 = strlen(pcVar26);
          pcVar26 = (char *)FUN_0002298c(sVar7 + 2);
          memcpy(pcVar26,(void *)param_2[1],sVar7);
          iVar5 = param_2[0xc];
          (pcVar26 + sVar7)[0] = '%';
          (pcVar26 + sVar7)[1] = '\0';
          if (iVar5 != 0) {
            iVar6 = strncmp(*(char **)(iVar5 + 4),pcVar26,sVar7 + 1);
            while ((iVar6 == 0 &&
                   (local_248 = FUN_0009c144(param_1,iVar5,(int)__s1 - param_2[2],param_2,local_254)
                   , local_248 != 0))) {
              iVar6 = strncmp(*(char **)(local_248 + 4),pcVar26,sVar7 + 1);
              iVar5 = local_248;
            }
          }
          free(pcVar26);
          free(local_254);
        }
        else {
          puVar21 = (undefined4 *)param_1[0x27];
          local_228 = *puVar21;
          puVar25 = &local_128;
          local_128 = 0;
          builtin_strncpy(local_220,"NAMELIST",9);
          memset(auStack_124,0,0xfc);
          puVar12 = &local_224;
          local_1dc = 0;
          uStack_1d8 = 1;
          local_224 = 0;
          if ((*param_1 & 0x20) != 0) {
            puVar12 = (undefined4 *)param_1[6];
          }
          local_1d4 = 0;
          if ((int)(*param_1 << 0x19) < 0) {
            uVar2 = param_1[4];
            puVar25 = (undefined4 *)param_1[5];
          }
          else {
            uVar2 = 0x100;
          }
          puVar21[0x74] = puVar21[0x74] + 1;
          if (iVar5 == 5) {
            local_210 = param_2[4];
            local_20c = 0;
            local_214 = __s1;
            (*pcVar20)(&local_214,&local_228,local_220,auStack_1f4,puVar12,puVar25,8,uVar2);
          }
          else {
            (*pcVar20)(__s1,&local_228,local_220,auStack_1f4,puVar12,puVar25,8,uVar2);
          }
          *(int *)(param_1[0x27] + 0x1d0) = *(int *)(param_1[0x27] + 0x1d0) + -1;
        }
        goto LAB_0009c2be;
      case 6:
        if (*(int *)(param_1[0x27] + 0x5c) == 0) {
          FUN_00099960(param_1,__s1,4,param_2[9],1);
          local_264 = iVar6;
        }
        else {
          FUN_00099960(param_1,__s1,1,param_2[9],1);
          local_264 = iVar6;
        }
        break;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_00023b80(param_1,"Bad type for namelist write");
      }
      *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] & 0xef;
      if ((*param_2 == 6) && (param_1[0x34] == 0)) {
        if (local_264 < 6) goto LAB_0009c4cc;
LAB_0009c428:
        FUN_00099960(param_1,&local_229,1,1,0);
      }
      else {
        FUN_00099960(param_1,&local_229,1,1,0);
        if (local_264 < 6) {
LAB_0009c4cc:
          local_26c = 1;
          goto LAB_0009c2be;
        }
        if (param_1[0x34] == 0) goto LAB_0009c428;
      }
      local_264 = 0;
      FUN_0009a078(param_1);
      FUN_00099960(param_1," ",1,1,0);
      local_26c = 1;
    }
LAB_0009c2be:
    iVar5 = param_2[7];
    if (iVar5 != 0) {
      iVar6 = 0;
      iVar11 = param_2[10];
      piVar15 = (int *)param_2[0xb];
      do {
        iVar19 = *piVar15;
        *piVar15 = iVar19 + 1;
        if (iVar19 + 1 <= *(int *)(iVar11 + 8)) break;
        piVar14 = (int *)(iVar11 + 4);
        iVar6 = iVar6 + 1;
        iVar11 = iVar11 + 0xc;
        *piVar15 = *piVar14;
        piVar15 = piVar15 + 4;
      } while (iVar6 != iVar5);
    }
    iVar18 = iVar18 + 1;
    param_3 = param_3 + sVar3;
    if (iVar22 <= iVar18) {
      return local_248;
    }
  } while( true );
}
