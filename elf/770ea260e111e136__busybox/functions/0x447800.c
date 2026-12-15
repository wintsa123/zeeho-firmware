// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_00447800
// address: 0x447800
// body: available
// range: 0x447800-0x44807f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00447800(char *param_1,char *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  byte *pbVar13;
  char *pcVar14;
  char *pcVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  long *plVar19;
  char *pcVar20;
  uint unaff_w26;
  uint uVar21;
  undefined8 *local_38;
  uint local_28;
  uint local_24;
  regmatch_t local_20;
  undefined8 local_18;
  undefined8 local_10;
  byte *local_8;
  
  sVar6 = strlen(param_2);
  local_28 = 0xffffffff;
  pcVar7 = param_2 + sVar6;
  if (param_3 == 0) {
    strcpy(pcVar7,"/dev");
    iVar5 = FUN_00409a98(param_2,pcVar7 + 1,0x7f);
    param_2[sVar6] = '\0';
    if (0 < iVar5) {
      iVar5 = sscanf(pcVar7 + 1,"%u:%u",&local_28,&local_24);
      if (iVar5 == 2) {
        if ((int)DAT_004be070 != 0) {
          FUN_00408420("dev %u,%u",local_28,local_24);
        }
      }
      else {
        local_28 = 0xffffffff;
      }
    }
  }
  if (param_1 == (char *)0x0) {
    strcpy(pcVar7,"/uevent");
    iVar5 = FUN_00409a98(param_2,pcVar7 + 1,0x7f);
    param_2[sVar6] = '\0';
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    pcVar7[iVar5 + 1] = '\0';
    param_1 = strstr(pcVar7 + 1,"\nDEVNAME=");
    if (param_1 == (char *)0x0) {
      param_1 = (char *)FUN_00407f38(param_2);
    }
    else {
      param_1 = param_1 + 9;
      pcVar7 = strchrnul(param_1,10);
      *pcVar7 = '\0';
    }
  }
  pcVar7 = strstr(param_2,"/block/");
  if ((pcVar7 == (char *)0x0) &&
     ((DAT_004be078 == 0 || (lVar10 = FUN_00407d64(DAT_004be078,"block"), lVar10 == 0)))) {
    uVar21 = 0x2000;
  }
  else {
    uVar21 = 0x6000;
  }
  local_38 = (undefined8 *)&DAT_004be120;
  _DAT_004be0a0 = 0;
LAB_0044794c:
  do {
    if ((_DAT_004be090 == 0) && (DAT_004be088 != 0)) {
      _DAT_004be090 = FUN_0048162c(DAT_004be088,FUN_004860d0);
      DAT_004be088 = 0;
    }
    if (_DAT_004be098 == 0) {
      FUN_00447768();
LAB_00447a2c:
      if (_DAT_004be090 != 0) {
        while (iVar5 = FUN_00481698(_DAT_004be090,&local_20,0x70304,&DAT_0049ad20), iVar5 != 0) {
          DAT_004be0a8._0_1_ = *(char *)local_20 == '-';
          pcVar7 = (char *)((long)local_20 + (ulong)(byte)(undefined1)DAT_004be0a8);
          puVar18 = local_38;
          while (((pcVar9 = strchr(pcVar7,0x3d), pcVar9 != (char *)0x0 &&
                  (pcVar20 = (char *)FUN_0047b570(pcVar7), pcVar9 == pcVar20)) &&
                 (pcVar20 = strchr(pcVar20,0x3b), pcVar20 != (char *)0x0))) {
            puVar11 = (undefined8 *)FUN_00408b94(0x50);
            *puVar18 = puVar11;
            uVar12 = FUN_00408bd8(pcVar7,(int)pcVar9 - (int)pcVar7);
            puVar11[1] = uVar12;
            *pcVar20 = '\0';
            FUN_00486f50(puVar11 + 2,pcVar9 + 1,1);
            pcVar7 = pcVar20 + 1;
            *pcVar20 = ';';
            puVar18 = puVar11;
          }
          cVar3 = *pcVar7;
          if (cVar3 == '@') {
            iVar5 = sscanf(pcVar7,"@%u,%u-%u",(uint *)&DAT_004be0b0,(uint *)&DAT_004be0b4,
                           (uint *)&DAT_004be0b8);
            if ((1 < iVar5) && (-1 < DAT_004be0b0)) {
              if (iVar5 == 2) {
                DAT_004be0b8._0_4_ = _DAT_004be0b4;
              }
              goto LAB_00447b74;
            }
            uVar17 = *(undefined4 *)(_DAT_004be090 + 0x30);
            pcVar7 = "bad @maj,min on line %d";
LAB_00447b58:
            FUN_00408420(pcVar7,uVar17);
          }
          else {
            pcVar9 = strchr(pcVar7,0x3d);
            if (cVar3 == '$') {
              pcVar20 = pcVar7 + 1;
              if (pcVar9 == (char *)0x0) {
                uVar17 = *(undefined4 *)(_DAT_004be090 + 0x30);
                pcVar7 = "bad $envvar=regex on line %d";
                goto LAB_00447b58;
              }
              pcVar7 = pcVar9 + 1;
              _DAT_004be0c8 = FUN_00408bd8(pcVar20,(int)pcVar9 - (int)pcVar20);
            }
            FUN_00486f50(&DAT_004be0e0,pcVar7,1);
            DAT_004be0a8._1_1_ = 1;
LAB_00447b74:
            iVar5 = FUN_00486f84(0x4be0bc,local_18);
            if (iVar5 != 0) {
              DAT_004be0ac = FUN_00481960(local_10,DAT_004be0ac);
              pbVar13 = local_8;
              if (local_8 != (byte *)0x0) {
                pcVar7 = strchr(">=!",(uint)*local_8);
                if (pcVar7 != (char *)0x0) {
                  uVar12 = FUN_00484f18(pbVar13);
                  DAT_004be0d0 = FUN_00408bd8(pbVar13,(int)uVar12 - (int)pbVar13);
                  pbVar13 = (byte *)FUN_00484ef4(uVar12);
                  if (pbVar13 == (byte *)0x0) goto LAB_00447c98;
                }
                if (*pbVar13 != 0) {
                  pcVar7 = strchr("$@*",(uint)*pbVar13);
                  if (pcVar7 == (char *)0x0) {
                    uVar17 = *(undefined4 *)(_DAT_004be090 + 0x30);
                    pcVar7 = "bad line %u";
                    goto LAB_00447b58;
                  }
                  DAT_004be0d8 = FUN_00408bb4(pbVar13);
                }
              }
              goto LAB_00447c98;
            }
            FUN_00408420("unknown user/group \'%s\' on line %d",local_18,
                         *(undefined4 *)(_DAT_004be090 + 0x30));
          }
          FUN_00447768();
        }
        FUN_00481664(_DAT_004be090);
        _DAT_004be090 = 0;
LAB_00447c98:
        if (_DAT_004be098 != 0) {
          pcVar7 = (char *)FUN_00408c28(&DAT_004be0a8,0x80);
          _DAT_004be098 = FUN_00486e7c(_DAT_004be098,0x804,_DAT_004be0a0);
          uVar8 = (ulong)_DAT_004be0a0;
          _DAT_004be0a0 = _DAT_004be0a0 + 1;
          *(char **)(_DAT_004be098 + uVar8 * 8) = pcVar7;
          goto LAB_00447990;
        }
      }
      pcVar7 = (char *)&DAT_004be0a8;
    }
    else {
      uVar8 = (ulong)_DAT_004be0a0;
      if (*(long *)(_DAT_004be098 + uVar8 * 8) == 0) {
        FUN_00447734();
        goto LAB_00447a2c;
      }
      _DAT_004be0a0 = _DAT_004be0a0 + 1;
      pcVar7 = *(char **)(_DAT_004be098 + uVar8 * 8);
    }
LAB_00447990:
    for (plVar19 = *(long **)(pcVar7 + 0x78); plVar19 != (long *)0x0; plVar19 = (long *)*plVar19) {
      pcVar9 = getenv((char *)plVar19[1]);
      if ((pcVar9 == (char *)0x0) ||
         (iVar5 = regexec((regex_t *)(plVar19 + 2),pcVar9,0,(regmatch_t *)0x0,0), iVar5 != 0))
      goto LAB_0044794c;
    }
    if ((int)*(uint *)(pcVar7 + 8) < 0) {
      if (*(char **)(pcVar7 + 0x20) == (char *)0x0) {
        pcVar9 = param_1;
      }
      else {
        pcVar9 = getenv(*(char **)(pcVar7 + 0x20));
        if (pcVar9 == (char *)0x0) goto LAB_0044794c;
      }
      if (pcVar7[1] != '\0') {
        iVar5 = regexec((regex_t *)(pcVar7 + 0x38),pcVar9,1,&local_20,0);
        if ((iVar5 != 0) || (local_20.rm_so != 0)) goto LAB_0044794c;
        sVar6 = strlen(pcVar9);
        if (local_20.rm_eo != (int)sVar6) goto LAB_0044794c;
      }
    }
    else {
      if (((*(uint *)(pcVar7 + 8) != local_28) || ((int)local_24 < *(int *)(pcVar7 + 0xc))) ||
         (*(int *)(pcVar7 + 0x10) < (int)local_24)) goto LAB_0044794c;
      local_20.rm_so = 0;
      local_20.rm_eo = 0;
    }
    if (1 < (int)DAT_004be070) {
      if (_DAT_004be090 == 0) {
        uVar17 = 0xffffffff;
      }
      else {
        uVar17 = *(undefined4 *)(_DAT_004be090 + 0x30);
      }
      FUN_00408420("rule matched, line %d",uVar17);
    }
    pbVar13 = *(byte **)(pcVar7 + 0x28);
    if (pbVar13 == (byte *)0x0) {
LAB_00447d88:
      pcVar9 = (char *)0x0;
    }
    else {
      bVar2 = *pbVar13;
      unaff_w26 = (uint)bVar2;
      if (bVar2 == 0x21) {
        local_28 = 0xfffffffe;
        goto LAB_00447d88;
      }
      if (1 < (byte)(bVar2 - 0x3d)) goto LAB_00447d88;
      pcVar9 = (char *)FUN_00408bb4(pbVar13 + 1);
    }
    pcVar20 = *(char **)(pcVar7 + 0x30);
    pcVar14 = param_1;
    if (pcVar20 == (char *)0x0) {
LAB_00447df4:
      if (pcVar9 != (char *)0x0) {
LAB_00447df8:
        pcVar14 = strrchr(pcVar9,0x2f);
        if (pcVar14 != (char *)0x0) {
          *pcVar14 = '\0';
          FUN_004477d4(pcVar9);
          *pcVar14 = '/';
          if (pcVar14[1] == '\0') {
            pcVar14 = (char *)FUN_00407ec4(pcVar9,param_1);
            free(pcVar9);
            pcVar9 = pcVar14;
            goto LAB_00447e44;
          }
        }
        pcVar14 = pcVar9;
      }
LAB_00447e44:
      if (param_3 != 0) {
        if (pcVar20 != (char *)0x0) goto LAB_00447f94;
        goto LAB_00447ff4;
      }
      if (-1 < (int)local_28) {
        pcVar15 = strrchr(pcVar14,0x2f);
        if (pcVar15 != (char *)0x0) {
          *pcVar15 = '\0';
          FUN_004477d4(pcVar14);
          *pcVar15 = '/';
        }
        if ((int)DAT_004be070 != 0) {
          FUN_00408420("mknod %s (%d,%d) %o %u:%u",pcVar14,local_28,local_24,
                       uVar21 | *(uint *)(pcVar7 + 4),*(undefined4 *)(pcVar7 + 0x14),
                       *(undefined4 *)(pcVar7 + 0x18));
        }
        uVar1 = *(uint *)(pcVar7 + 4);
        uVar16 = gnu_dev_makedev(local_28,local_24);
        iVar5 = FUN_004076e0(pcVar14,uVar21 | uVar1,uVar16);
        if ((iVar5 != 0) && (*DAT_004be030 != 0x11)) {
          FUN_0040801c("can\'t create \'%s\'",pcVar14);
        }
        chmod(pcVar14,*(__mode_t *)(pcVar7 + 4));
        chown(pcVar14,*(__uid_t *)(pcVar7 + 0x14),*(__gid_t *)(pcVar7 + 0x18));
        if (((uint)DAT_004be068 == local_28) && (DAT_004be068._4_4_ == local_24)) {
          symlink(pcVar14,"root");
        }
        if ((pcVar9 != (char *)0x0) && (unaff_w26 == 0x3e)) {
          if ((int)DAT_004be070 != 0) {
            FUN_00408420("symlink: %s",param_1);
          }
          symlink(pcVar14,param_1);
        }
      }
      if (pcVar20 != (char *)0x0) {
LAB_00447f94:
        pcVar15 = (char *)FUN_00408f08("%s=%s",&DAT_004a69aa,pcVar14);
        putenv(pcVar15);
        if ((int)DAT_004be070 != 0) {
          FUN_00408420("running: %s",pcVar20);
        }
        iVar5 = system(pcVar20);
        if (iVar5 == -1) {
          FUN_0040801c("can\'t run \'%s\'",pcVar20);
        }
        FUN_00409028(pcVar15);
        goto LAB_00447ff4;
      }
    }
    else {
      cVar3 = *pcVar20;
      if (cVar3 != '@') {
        if (cVar3 == '$') {
          bVar4 = param_3 == 1;
        }
        else {
          bVar4 = cVar3 == '*';
        }
        if (bVar4) goto LAB_00447df0;
        pcVar20 = (char *)0x0;
        goto LAB_00447df4;
      }
      if (param_3 == 0) {
LAB_00447df0:
        pcVar20 = pcVar20 + 1;
        goto LAB_00447df4;
      }
      if (pcVar9 != (char *)0x0) {
        pcVar20 = (char *)0x0;
        goto LAB_00447df8;
      }
LAB_00447ff4:
      if ((param_3 == 1) && (-2 < (int)local_28)) {
        if ((pcVar9 != (char *)0x0) && (unaff_w26 == 0x3e)) {
          if ((int)DAT_004be070 != 0) {
            FUN_00408420("unlink: %s",param_1);
          }
          unlink(param_1);
        }
        if ((int)DAT_004be070 != 0) {
          FUN_00408420("unlink: %s",pcVar14);
        }
        unlink(pcVar14);
      }
    }
    free(pcVar9);
    if (*pcVar7 == '\0') {
      return;
    }
  } while( true );
}

