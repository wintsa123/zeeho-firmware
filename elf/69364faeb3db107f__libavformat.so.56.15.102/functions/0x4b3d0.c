// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、av_get_pix_fmt、av_log、av_strlcpy、avpriv_set_pts_info，使用字符串 "No such pixel format: %s. "，并访问全局量 LAB_0004b7a0，根据条件分支处理。
// 名称：FUN_0004b3d0
// 地址：0x4b3d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0004b3d0(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  char cVar12;
  int iVar13;
  char *__s;
  char *pcVar14;
  char *__pattern;
  uint uVar15;
  char *pcVar16;
  bool bVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int local_74;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  undefined4 uStack_3c;

  iVar13 = *(int *)(param_1 + 0xc);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
  iVar2 = avformat_new_stream(param_1,0,&__DT_PLTGOT);
  if (iVar2 == 0) {
LAB_0004b7a0:
    iVar2 = -0xc;
  }
  else {
    if (*(int *)(iVar13 + 0x424) == 0) {
      local_74 = -1;
    }
    else {
      local_74 = av_get_pix_fmt();
      if (local_74 == -1) {
        av_log(param_1,0x10,"No such pixel format: %s.\n",*(undefined4 *)(iVar13 + 0x424));
        return -0x16;
      }
    }
    __pattern = (char *)(iVar13 + 0x24);
    av_strlcpy(__pattern,param_1 + 0x20,0x400);
    iVar9 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar13 + 0xc) = 0;
    *(undefined4 *)(iVar13 + 0x18) = 0;
    if (*(int *)(iVar9 + 8) << 0x1f < 0) {
      *(undefined4 *)(iVar13 + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(iVar13 + 0x1c) = 1;
      *(undefined4 *)(iVar2 + 0xf4) = 1;
    }
    if (*(int *)(iVar13 + 0x474) == 2) {
      avpriv_set_pts_info(iVar2,0x40,1,1000000000);
    }
    else if (*(int *)(iVar13 + 0x474) == 0) {
      avpriv_set_pts_info(iVar2,0x40,*(undefined4 *)(iVar13 + 0x434),*(undefined4 *)(iVar13 + 0x430)
                         );
    }
    else {
      avpriv_set_pts_info(iVar2,0x40,1);
    }
    if ((*(int *)(iVar13 + 0x428) != 0) && (iVar9 = *(int *)(iVar13 + 0x42c), iVar9 != 0)) {
      iVar7 = *(int *)(iVar2 + 8);
      *(int *)(iVar7 + 0x78) = *(int *)(iVar13 + 0x428);
      *(int *)(iVar7 + 0x7c) = iVar9;
    }
    if (*(int *)(iVar13 + 0x1c) == 0) {
      iVar9 = *(int *)(iVar13 + 0x43c);
      if (iVar9 == 0) {
        pcVar3 = __pattern;
        do {
          while( true ) {
            pcVar4 = strchr(pcVar3,0x25);
            pcVar3 = pcVar4 + 1;
            if (pcVar4 == (char *)0x0) {
              *(undefined4 *)(iVar13 + 0x440) = 0;
              goto LAB_0004b48a;
            }
            if (pcVar4[1] != '%') break;
            pcVar3 = pcVar4 + 2;
          }
          sVar5 = strspn(pcVar3,"*?[]{}");
        } while (sVar5 == 0);
        *(undefined4 *)(iVar13 + 0x440) = 1;
        av_log(param_1,0x18,
               "Pattern type \'glob_sequence\' is deprecated: use pattern_type \'glob\' instead\n");
        pcVar4 = (char *)av_strdup(__pattern);
        cVar12 = *pcVar4;
        pcVar3 = __pattern;
        if (cVar12 != '\0') {
          __s = pcVar4;
          pcVar8 = __pattern;
          do {
            pcVar16 = __s + 1;
            if ((cVar12 == '%') && (sVar5 = strspn(pcVar16,"%*?[]{}"), sVar5 != 0)) {
              cVar12 = __s[1];
              pcVar14 = __s + 2;
            }
            else {
              sVar5 = strspn(__s,"\\*?[]{}");
              pcVar14 = pcVar16;
              pcVar16 = __s;
              if (sVar5 == 0) {
              }
              else {
                *pcVar8 = '\\';
                cVar12 = *__s;
                pcVar8 = pcVar8 + 1;
              }
            }
            pcVar3 = pcVar8 + 1;
            *pcVar8 = cVar12;
            cVar12 = pcVar16[1];
            if (cVar12 == '\0') break;
            __s = pcVar14;
            pcVar8 = pcVar3;
          } while ((uint)((int)pcVar3 - (int)__pattern) < 0x3fe);
        }
        *pcVar3 = '\0';
        av_free(pcVar4);
        iVar9 = glob64(__pattern,0xc10,(__errfunc *)0x0,(glob64_t *)(iVar13 + 0x444));
        if (iVar9 != 0) {
          return -2;
        }
        iVar9 = *(int *)(iVar13 + 0x43c);
        local_50 = *(int *)(iVar13 + 0x444) + -1;
        local_54 = 0;
        if (iVar9 != 0) goto LAB_0004b482;
        if (*(int *)(iVar13 + 0x440) == 0) goto LAB_0004b48a;
      }
      else {
LAB_0004b482:
        if (iVar9 == 2) {
LAB_0004b48a:
          iVar9 = FUN_0004b308(&local_54,&local_50,__pattern,*(undefined4 *)(iVar13 + 0x468),
                               *(undefined4 *)(iVar13 + 0x46c));
          if (iVar9 < 0) {
            av_log(param_1,0x10,"Could find no file with path \'%s\' and index in the range %d-%d\n"
                   ,__pattern,*(int *)(iVar13 + 0x468),
                   *(int *)(iVar13 + 0x46c) + *(int *)(iVar13 + 0x468) + -1);
            return -2;
          }
        }
        else {
          if (iVar9 != 1) {
            av_log(param_1,0x10,"Unknown value \'%d\' for pattern_type option\n",iVar9);
            return -0x16;
          }
          iVar9 = glob64(__pattern,0xc10,(__errfunc *)0x0,(glob64_t *)(iVar13 + 0x444));
          if (iVar9 != 0) {
            return -2;
          }
          local_50 = *(int *)(iVar13 + 0x444) + -1;
          *(undefined4 *)(iVar13 + 0x440) = 1;
          local_54 = 0;
        }
      }
      *(int *)(iVar13 + 4) = local_54;
      *(int *)(iVar13 + 8) = local_50;
      *(int *)(iVar13 + 0xc) = local_54;
      if (*(int *)(iVar13 + 0x474) == 0) {
        iVar9 = (local_50 - local_54) + 1;
        *(undefined8 *)(iVar2 + 0x30) = 0;
        *(int *)(iVar2 + 0x38) = iVar9;
        *(int *)(iVar2 + 0x3c) = iVar9 >> 0x1f;
      }
    }
    if (*(int *)(param_1 + 0x458) == 0) {
      if (*(int *)(param_1 + 0x45c) != 0) {
        iVar2 = *(int *)(iVar2 + 8);
        *(int *)(iVar2 + 0x30) = *(int *)(param_1 + 0x45c);
        *(undefined4 *)(iVar2 + 8) = 1;
        return 0;
      }
      iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x20);
      if (iVar9 == 0) {
        pcVar3 = strrchr(__pattern,0x2e);
        uVar15 = 0;
        if (pcVar3 != (char *)0x0) {
          iVar9 = av_strcasecmp(pcVar3 + 1,"y");
          uVar15 = (uint)(iVar9 == 0);
        }
        iVar7 = *(int *)(iVar2 + 8);
        iVar9 = 0;
        iVar10 = *(int *)(param_1 + 0x10);
        *(uint *)(iVar13 + 0x20) = uVar15;
        *(undefined4 *)(iVar7 + 8) = 0;
        if (iVar10 != 0) {
          local_4c = av_realloc(0,0x820);
          uVar6 = 0;
          uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_48 = 0;
          if (local_4c == 0) goto LAB_0004b7a0;
          iStack_44 = uVar18;
          local_40 = uVar19;
          uStack_3c = uVar20;
          iVar13 = avio_read(*(undefined4 *)(param_1 + 0x10),local_4c,0x800);
          if (iVar13 < 0) {
            av_free(local_4c);
            return iVar13;
          }
          puVar11 = (undefined4 *)(local_4c + iVar13);
          *puVar11 = uVar6;
          puVar11[1] = uVar18;
          puVar11[2] = uVar19;
          puVar11[3] = uVar20;
          puVar11[4] = uVar6;
          puVar11[5] = uVar18;
          puVar11[6] = uVar19;
          puVar11[7] = uVar20;
          iStack_44 = local_4c;
          local_48 = param_1 + 0x20;
          local_40 = iVar13;
          do {
            iVar9 = av_iformat_next(iVar9);
            if (iVar9 == 0) goto LAB_0004b5fa;
          } while ((((*(code **)(iVar9 + 0x2c) != FUN_0004b3d0 + 1) ||
                    (*(code **)(iVar9 + 0x28) == (code *)0x0)) || (*(int *)(iVar9 + 8) << 0x1f < 0))
                  || ((*(int *)(iVar9 + 0x20) == 0 ||
                      (iVar7 = (**(code **)(iVar9 + 0x28))(&local_48), iVar7 < 1))));
          *(undefined4 *)(*(int *)(iVar2 + 8) + 0x30) = *(undefined4 *)(iVar9 + 0x20);
LAB_0004b5fa:
          FUN_0002f314(*(undefined4 *)(param_1 + 0x10),&local_4c,iVar13);
          iVar7 = *(int *)(iVar2 + 8);
        }
        iVar13 = *(int *)(iVar7 + 0x30);
        if (iVar13 == 0) {
          uVar6 = FUN_0004afc8(__pattern);
          *(undefined4 *)(iVar7 + 0x30) = uVar6;
          iVar7 = *(int *)(iVar2 + 8);
          iVar13 = *(int *)(iVar7 + 0x30);
        }
        if (iVar13 == 10) {
          *(undefined4 *)(iVar7 + 0x30) = 8;
          bVar1 = *(int *)(iVar7 + 8) == 0;
        }
        else {
          bVar17 = iVar13 == 0xb1;
          if (bVar17) {
            iVar13 = 0;
          }
          bVar1 = *(int *)(iVar7 + 8) == 0;
          if (bVar17) {
            *(int *)(iVar7 + 0x30) = iVar13;
          }
        }
      }
      else {
        iVar7 = *(int *)(iVar2 + 8);
        bVar1 = true;
        *(undefined4 *)(iVar7 + 8) = 0;
        *(int *)(iVar7 + 0x30) = iVar9;
      }
    }
    else {
      iVar7 = *(int *)(iVar2 + 8);
      bVar1 = true;
      *(int *)(iVar7 + 0x30) = *(int *)(param_1 + 0x458);
      *(undefined4 *)(iVar7 + 8) = 0;
    }
    if (local_74 == -1) {
      bVar1 = false;
    }
    if (bVar1) {
      *(int *)(iVar7 + 0x8c) = local_74;
    }
    iVar2 = 0;
  }
  return iVar2;
}
