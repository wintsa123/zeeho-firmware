// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin_strncpy、FUN_0008e854、FUN_0008cf34、FUN_0008e754、free，使用字符串 "Internal namelist read error"，并访问全局量 LAB_00091260，按多分支选择处理路径。
// 名称：FUN_00091180
// 地址：0x91180
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00091180(int param_1)

{
  bool bVar1;
  int iVar2;
  __int32_t **pp_Var3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *__dest;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  char *__s;
  int *piVar15;
  bool bVar16;
  int iVar17;
  int *local_180;
  size_t local_178;
  int local_174;
  size_t local_16c;
  int local_168;
  int local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  int local_158;
  int local_154 [25];
  char local_f0 [32];
  char acStack_d0 [4];
  undefined2 uStack_cc;
  undefined1 local_ca;

  iVar17 = *(int *)(param_1 + 0x9c);
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0xfffdffbf;
  builtin_strncpy(local_f0,"Internal namelist read error",0x1d);
  local_168 = 0;
  if (*(int *)(iVar17 + 0x5c) == 0) {
    pcVar12 = FUN_00090ef8 + 1;
    *(undefined4 *)(iVar17 + 0x1b8) = 0x90ef9;
    *(undefined4 *)(iVar17 + 0x1bc) = 0x8d21d;
  }
  else if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1a) < 0) {
    pcVar12 = FUN_0008d280 + 1;
    *(undefined4 *)(iVar17 + 0x1b8) = 0x8d281;
    *(undefined4 *)(iVar17 + 0x1bc) = 0x8d1c9;
  }
  else {
    *(undefined4 *)(iVar17 + 0x1b8) = 0x90e89;
    *(undefined4 *)(iVar17 + 0x1bc) = 0x8d1c9;
    pcVar12 = FUN_00090e88 + 1;
  }
  iVar17 = (*pcVar12)(param_1);
  do {
    if (iVar17 == -1) {
      return;
    }
    switch(iVar17) {
    case 0x21:
      do {
        iVar17 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      } while (iVar17 != -1 && iVar17 != 10);
      break;
    case 0x24:
    case 0x26:
      FUN_0008e854(param_1,*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x4c));
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xc9) << 0x1d)) {
        iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        if (!(iVar2 == 0x2f || iVar2 == 0x2c)) {
          if (iVar2 - 9U < 0x18) {
            if (-1 < (int)((0x800013U >> (iVar2 - 9U & 0xff)) << 0x1f)) {
joined_r0x00091362:
              if (iVar2 != 0x21) goto LAB_00091260;
              goto LAB_000912b0;
            }
          }
          else if (iVar2 != 0x3b) {
            if ((int)((*(byte *)(param_1 + 0xc9) ^ 2) << 0x1e) < 0 || iVar2 != 0x21)
            goto joined_r0x00091362;
LAB_000912b0:
            iVar2 = 0x21;
          }
        }
        *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar2;
        FUN_0008cf34(param_1);
        uVar13 = (uint)*(byte *)(param_1 + 200);
        goto joined_r0x000912c6;
      }
      break;
    case 0x3d:
      iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      if (iVar2 == 0x3f) {
        FUN_0008e754(param_1,0x3d);
        iVar17 = *(int *)(param_1 + 0x9c);
      }
      else {
LAB_00091260:
        iVar17 = *(int *)(param_1 + 0x9c);
        *(int *)(iVar17 + 0x1d4) = iVar2;
      }
      goto LAB_0009122e;
    case 0x3f:
      FUN_0008e754(param_1,0x3f);
      iVar17 = *(int *)(param_1 + 0x9c);
      goto LAB_0009122e;
    }
    iVar17 = *(int *)(param_1 + 0x9c);
LAB_0009122e:
    iVar17 = (**(code **)(iVar17 + 0x1b8))(param_1);
  } while( true );
joined_r0x000912c6:
  if ((int)(uVar13 << 0x19) < 0) {
LAB_000913c2:
    if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
      free(*(void **)(param_1 + 0xe4));
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
    if (*(void **)(param_1 + 0xec) != (void *)0x0) {
      free(*(void **)(param_1 + 0xec));
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    return;
  }
  FUN_0008cf34(param_1);
  uVar13 = (uint)*(byte *)(param_1 + 200);
  if ((int)(uVar13 << 0x19) < 0) {
LAB_00091566:
    if (local_168 != 0) goto LAB_00091570;
    goto LAB_000913c2;
  }
  if ((int)(uVar13 << 0x18) < 0) {
    FUN_0008d088(param_1);
    uVar13 = (uint)*(byte *)(param_1 + 200);
    if ((int)(uVar13 << 0x19) < 0) goto LAB_00091566;
  }
  uVar13 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  if (uVar13 == 0xffffffff) {
LAB_0009169a:
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 0x40;
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x1d4) = 0xffffffff;
    FUN_00094850(param_1);
  }
  else {
    switch(uVar13) {
    case 0x24:
    case 0x26:
      FUN_0008e854(param_1,&DAT_000b006c,3);
      if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1d) < 0) {
        builtin_strncpy(local_f0,"namelist not terminated with ",0x1d);
        builtin_strncpy(acStack_d0,"r &e",4);
        uStack_cc = 0x646e;
        local_ca = 0;
LAB_00091436:
        if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
          free(*(void **)(param_1 + 0xe4));
          *(undefined4 *)(param_1 + 0xe4) = 0;
          *(undefined4 *)(param_1 + 0xdc) = 0;
        }
        *(undefined4 *)(param_1 + 0xfc) = 0;
        *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
        if (*(void **)(param_1 + 0xec) != (void *)0x0) {
          free(*(void **)(param_1 + 0xec));
          *(undefined4 *)(param_1 + 0xec) = 0;
        }
        _gfortran_generate_error(param_1,0x1392,local_f0);
        return;
      }
    case 0x2f:
      *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 0x40;
      break;
    default:
      for (iVar17 = *(int *)(param_1 + 0xf4); iVar17 != 0; iVar17 = *(int *)(iVar17 + 0x30)) {
        *(undefined4 *)(iVar17 + 0x14) = 0;
      }
      iVar17 = 0;
      bVar1 = false;
      bVar16 = false;
      piVar15 = (int *)0x0;
      local_180 = (int *)0x0;
LAB_00091498:
      if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
        free(*(void **)(param_1 + 0xe4));
        *(undefined4 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0xdc) = 0;
      }
      do {
        if (uVar13 - 0x2c < 0x10) {
          uVar14 = 0x8009 >> (uVar13 - 0x2c & 0xff);
joined_r0x000914c2:
          if (-1 < (int)(uVar14 << 0x1f)) {
LAB_000914fc:
            if (uVar13 + 0x80 < 0x180) {
              pp_Var3 = __ctype_tolower_loc();
              uVar13 = (*pp_Var3)[uVar13];
            }
            FUN_0008d1c8(param_1,uVar13);
          }
        }
        else {
          if (uVar13 - 9 < 0x18) {
            uVar14 = 0x800013 >> (uVar13 - 9 & 0xff);
            goto joined_r0x000914c2;
          }
          uVar14 = ((*(byte *)(param_1 + 0xc9) ^ 2) & 3) >> 1;
          if (uVar13 != 0x21) {
            uVar14 = 1;
          }
          if (uVar14 != 0) goto LAB_000914fc;
        }
        uVar13 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        if (uVar13 == 0xffffffff) goto LAB_0009169a;
      } while ((((uVar13 & 0xfffffff7) != 0x20 && uVar13 != 0x3d) && (uVar13 != 9)) &&
              (uVar13 != 0x25));
      *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar13;
      FUN_0008d1c8(param_1,0);
      if (bVar16) {
        pcVar8 = (char *)piVar15[1];
        sVar4 = strlen(pcVar8);
        __s = *(char **)(param_1 + 0xe4);
        if (__s == (char *)0x0) {
          if (100 < sVar4 + 1) {
            local_16c = 0;
            local_178 = sVar4;
            goto LAB_000916d2;
          }
          memcpy(local_154,pcVar8,sVar4);
          uVar5 = *(undefined4 *)(param_1 + 0xf4);
          *(undefined1 *)((int)local_154 + sVar4) = 0;
          piVar15 = (int *)FUN_00090438(uVar5,local_154);
        }
        else {
          local_16c = strlen(__s);
          local_178 = sVar4 + local_16c;
          if (local_178 + 1 < 0x65) {
            memcpy(local_154,pcVar8,sVar4);
            memcpy((void *)((int)local_154 + sVar4),__s,local_16c);
            uVar5 = *(undefined4 *)(param_1 + 0xf4);
            *(undefined1 *)((int)local_154 + local_178) = 0;
            piVar15 = (int *)FUN_00090438(uVar5,local_154);
          }
          else {
LAB_000916d2:
            __dest = (void *)FUN_0002298c();
            memcpy(__dest,(void *)piVar15[1],sVar4);
            if (*(void **)(param_1 + 0xe4) == (void *)0x0) {
              uVar5 = *(undefined4 *)(param_1 + 0xf4);
              *(undefined1 *)((int)__dest + local_178) = 0;
              piVar15 = (int *)FUN_00090438(uVar5,__dest);
            }
            else {
              memcpy((void *)((int)__dest + sVar4),*(void **)(param_1 + 0xe4),local_16c);
              uVar5 = *(undefined4 *)(param_1 + 0xf4);
              *(undefined1 *)((int)__dest + local_178) = 0;
              piVar15 = (int *)FUN_00090438(uVar5,__dest);
            }
            free(__dest);
          }
        }
      }
      else {
        piVar15 = (int *)FUN_00090438(*(undefined4 *)(param_1 + 0xf4),
                                      *(undefined4 *)(param_1 + 0xe4));
      }
      if (piVar15 == (int *)0x0) {
        if (((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1d) < 0) && (local_168 != 0)) {
          snprintf(local_f0,200,"Bad data for namelist object %s",*(char **)(local_168 + 4));
        }
        else {
          snprintf(local_f0,200,"Cannot match namelist object name %s",*(char **)(param_1 + 0xe4));
        }
        goto LAB_00091436;
      }
      iVar2 = piVar15[7];
      if (0 < iVar2) {
        puVar10 = (undefined4 *)piVar15[0xb];
        iVar9 = piVar15[10];
        puVar7 = puVar10;
        iVar11 = iVar9;
        do {
          puVar7[3] = 1;
          puVar7[2] = *(undefined4 *)(iVar11 + 8);
          uVar5 = *(undefined4 *)(iVar11 + 4);
          puVar7[1] = uVar5;
          puVar6 = puVar7 + 4;
          *puVar7 = uVar5;
          puVar7 = puVar6;
          iVar11 = iVar11 + 0xc;
        } while (puVar6 != puVar10 + iVar2 * 4);
        if (uVar13 == 0x28) {
LAB_0009176a:
          local_164 = 0;
          iVar2 = FUN_000909d0(param_1,iVar9,puVar10,iVar2,*piVar15,local_f0,&local_164);
          if (iVar2 == 0) {
            sVar4 = strlen(local_f0);
            snprintf(local_f0 + sVar4,200 - sVar4," for namelist variable %s",(char *)piVar15[1]);
            goto LAB_00091436;
          }
          if (0 < local_164) {
            iVar17 = iVar17 + 1;
          }
          uVar13 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
          if (uVar13 == 0xffffffff) goto LAB_0009169a;
          bVar1 = true;
          *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar13;
        }
        else {
          iVar17 = iVar17 + 1;
        }
LAB_0009165a:
        if (uVar13 == 0x25) {
          if (*piVar15 == 5) goto code_r0x00091668;
          snprintf(local_f0,200,"Attempt to get derived component for %s",(char *)piVar15[1]);
          goto LAB_00091436;
        }
        if (uVar13 == 0x28) goto LAB_0009174a;
        if (iVar17 < 2) {
          local_178 = 1;
          local_174 = 0;
LAB_00091812:
          if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
            free(*(void **)(param_1 + 0xe4));
            *(undefined4 *)(param_1 + 0xe4) = 0;
            *(undefined4 *)(param_1 + 0xdc) = 0;
          }
          FUN_0008cf34(param_1);
          uVar13 = (uint)*(byte *)(param_1 + 200);
          if ((int)(uVar13 << 0x19) < 0) goto LAB_00091566;
          if ((int)(uVar13 << 0x18) < 0) {
            FUN_0008d088(param_1);
            uVar13 = (uint)*(byte *)(param_1 + 200);
            if ((int)(uVar13 << 0x19) < 0) goto LAB_00091566;
          }
          iVar17 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
          if (iVar17 != -1) {
            if (iVar17 == 0x3d) {
              if ((*piVar15 == 5) && (piVar15[3] == 0)) {
                sVar4 = strlen((char *)piVar15[1]);
                pcVar8 = (char *)FUN_0002298c(sVar4 + 2);
                memcpy(pcVar8,(void *)piVar15[1],sVar4);
                iVar17 = piVar15[0xc];
                (pcVar8 + sVar4)[0] = '%';
                (pcVar8 + sVar4)[1] = '\0';
                while ((iVar17 != 0 &&
                       (iVar2 = strncmp(*(char **)(iVar17 + 4),pcVar8,sVar4 + 1), iVar2 == 0))) {
                  iVar2 = *(int *)(iVar17 + 0x1c);
                  *(undefined4 *)(iVar17 + 0x14) = 1;
                  if (0 < iVar2) {
                    puVar10 = *(undefined4 **)(iVar17 + 0x2c);
                    puVar7 = puVar10;
                    iVar11 = *(int *)(iVar17 + 0x28);
                    do {
                      puVar7[3] = 1;
                      puVar7[2] = *(undefined4 *)(iVar11 + 8);
                      uVar5 = *(undefined4 *)(iVar11 + 4);
                      puVar7[1] = uVar5;
                      puVar6 = puVar7 + 4;
                      *puVar7 = uVar5;
                      puVar7 = puVar6;
                      iVar11 = iVar11 + 0xc;
                    } while (puVar10 + iVar2 * 4 != puVar6);
                  }
                  iVar17 = *(int *)(iVar17 + 0x30);
                }
                free(pcVar8);
              }
              if (local_180 != (int *)0x0) {
                if (local_180[7] == 0) {
                  if ((bool)(bVar16 & bVar1)) {
                    piVar15 = local_180;
                  }
                }
                else {
                  piVar15 = local_180;
                }
              }
              *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xfb;
              iVar17 = FUN_000904a8(param_1,piVar15,0,&local_168,local_f0,local_178,local_174);
              if (iVar17 == 0) goto LAB_00091436;
              break;
            }
            snprintf(local_f0,200,"Equal sign must follow namelist object name %s",
                     (char *)piVar15[1]);
            goto LAB_00091436;
          }
        }
        else {
          snprintf(local_f0,200,"Multiple sub-objects with non-zero rank in namelist object %s",
                   (char *)piVar15[1]);
          if (uVar13 != 0xffffffff) goto LAB_00091436;
        }
        goto LAB_0009169a;
      }
      if (uVar13 != 0x28) goto LAB_0009165a;
      if (iVar2 != 0) {
        iVar9 = piVar15[10];
        puVar10 = (undefined4 *)piVar15[0xb];
        goto LAB_0009176a;
      }
LAB_0009174a:
      if (*piVar15 == 6) {
        local_158 = piVar15[9];
        local_160 = 1;
        uStack_15c = 1;
        local_154[0] = 1;
        local_154[1] = 1;
        local_154[3] = 1;
        local_154[2] = local_158;
        iVar2 = FUN_000909d0(param_1,&local_160,local_154,0xffffffff,6,local_f0,&local_164);
        if (iVar2 == 0) {
          sVar4 = strlen(local_f0);
          snprintf(local_f0 + sVar4,200 - sVar4," for namelist variable %s",(char *)piVar15[1]);
          goto LAB_00091436;
        }
        if (local_154[3] != 1) {
          snprintf(local_f0,200,"Step not allowed in substring qualifier for namelist object %s",
                   (char *)piVar15[1]);
          goto LAB_00091436;
        }
        local_178 = local_154[1];
        local_174 = local_154[2];
        iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        if (iVar2 == -1) goto LAB_0009169a;
        *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar2;
        if (iVar2 != 0x28) {
          if (iVar17 < 2) goto LAB_00091812;
          snprintf(local_f0,200,"Multiple sub-objects with non-zero rank in namelist object %s",
                   (char *)piVar15[1]);
          goto LAB_00091436;
        }
      }
      snprintf(local_f0,200,"Qualifier for a scalar or non-character namelist object %s",
               (char *)piVar15[1]);
      goto LAB_00091436;
    case 0x3d:
      iVar17 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      if (iVar17 == -1) goto LAB_0009169a;
      if (iVar17 != 0x3f) {
        builtin_strncpy(local_f0,"namelist read: misplaced = si",0x1d);
        goto LAB_00091436;
      }
      FUN_0008e754(param_1,0x3d);
      break;
    case 0x3f:
      FUN_0008e754(param_1,0x3f);
    }
  }
  uVar13 = (uint)*(byte *)(param_1 + 200);
  if (local_168 != 0) {
LAB_00091570:
    if (*(int *)(local_168 + 0x1c) == 0) {
      local_168 = 0;
    }
  }
  goto joined_r0x000912c6;
code_r0x00091668:
  if (local_168 == 0 && !bVar1) {
    local_180 = piVar15;
  }
  else if (!bVar16) {
    local_180 = piVar15;
  }
  bVar16 = true;
  uVar13 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  if (uVar13 == 0xffffffff) goto LAB_0009169a;
  goto LAB_00091498;
}
