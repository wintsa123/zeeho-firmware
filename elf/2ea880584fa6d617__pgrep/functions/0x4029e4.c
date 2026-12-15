// 功能：功能未能确认；可见对 getpid、openproc 的调用。
// rea decompile_all
// name: FUN_004029e4
// address: 0x4029e4
// body: available
// range: 0x4029e4-0x4031ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f118367058332733b494162b80bcd558f2986cd393d33c1ec2f326a48012cca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402bf4 to 0x4015e0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004029e4(undefined4 *param_1)

{
  char *param3;
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  regex_t *__preg;
  size_t sVar9;
  char *pcVar10;
  long extraout_x1;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong *puVar18;
  long *unaff_x26;
  char *local_3d48;
  char acStack_3d30 [256];
  uint local_3c30;
  int local_3c2c;
  ulong local_3bf0;
  long local_3a58;
  char acStack_3928 [80];
  int local_38d8;
  int local_38d4;
  int local_38cc;
  int local_38c8;
  int local_38c4;
  int local_38bc;
  int local_38b8;
  long local_3890 [14];
  uint local_3820 [260];
  char acStack_3410 [928];
  long local_3070 [14];
  char local_3000;
  undefined1 auStack_2fff [4095];
  char local_2000;
  undefined1 auStack_1fff [4094];
  undefined1 local_1001;
  char local_1000;
  undefined1 auStack_fff [4094];
  undefined1 local_1;
  
  uVar2 = getpid();
  local_3000 = '\0';
  memset(auStack_2fff,0,0xfff);
  local_2000 = '\0';
  memset(auStack_1fff,0,0xfff);
  local_1000 = '\0';
  memset(auStack_fff,0,0xfff);
  puVar18 = DAT_00416278;
  if ((DAT_00416230 == (char *)0x0) && (DAT_00416238 == 0)) {
    uVar3 = 0;
    if (DAT_0041623c != 0) {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 2;
  }
  if ((DAT_00416240 != 0) || (DAT_00416248 != 0)) {
    uVar3 = uVar3 | 0x20;
  }
  if ((((DAT_00416250 != 0) || (DAT_00416254 != 0)) || (DAT_00416258 != 0)) ||
     ((DAT_00416260 != 0 || (DAT_00416268 != (ulong *)0x0)))) {
    uVar3 = uVar3 | 0x40;
  }
  if (uVar3 >> 6 == 0) {
    uVar3 = uVar3 | 0x20;
  }
  if (DAT_00416270 != 0) {
    uVar3 = uVar3 | 0x8000;
  }
  if ((DAT_00416278 == (ulong *)0x0) || (DAT_00416280 != 0)) {
    uVar8 = openproc(uVar3);
  }
  else {
    uVar16 = *DAT_00416278;
    iVar4 = (int)uVar16;
    lVar17 = (long)iVar4 * 4;
    lVar7 = FUN_004029a0(lVar17);
    for (lVar12 = 0; 0 < iVar4 - (int)lVar12; lVar12 = lVar12 + 1) {
      *(int *)(lVar7 + lVar17 + lVar12 * -4 + -4) = (int)puVar18[(long)iVar4 * 2 + lVar12 * -2];
    }
    uVar8 = openproc(uVar3 | 0x4000,lVar7,uVar16 & 0xffffffff);
  }
  pcVar11 = DAT_00416230;
  if (DAT_00416230 == (char *)0x0) {
    __preg = (regex_t *)0x0;
  }
  else {
    __preg = (regex_t *)FUN_004029a0(0x40);
    pcVar10 = pcVar11;
    if (DAT_00416284 != 0) {
      sVar9 = strlen(pcVar11);
      pcVar10 = (char *)FUN_004029a0(sVar9 + 5);
      sprintf(pcVar10,"^(%s)$",pcVar11);
    }
    iVar4 = regcomp(__preg,pcVar10,DAT_00416288 | 9);
    if (DAT_00416284 != 0) {
      free(pcVar10);
    }
    if (iVar4 != 0) {
      regerror(iVar4,__preg,acStack_3410,0x100);
      fputs(acStack_3410,stderr);
      iVar4 = 2;
      goto LAB_00402bf4;
    }
  }
  uVar16 = -(ulong)(DAT_00416254 == 0);
  uVar3 = 0;
  if (DAT_00416250 != 0) {
    uVar3 = 0x7fffffff;
  }
  if ((DAT_00416270 == 0) || (iVar4 = FUN_004032dc(DAT_00416270,acStack_3410), iVar4 == 0)) {
    memset(&local_3c30,0,0x410);
    memset(local_3820,0,0x410);
    lVar12 = 0;
    uVar14 = 0;
    uVar15 = 0;
    local_3d48 = "";
LAB_00402cb0:
    do {
      do {
        lVar7 = readproc(uVar8,&local_3c30);
        if (lVar7 == 0) {
          closeproc(uVar8);
          *param_1 = (int)uVar15;
          return lVar12;
        }
        uVar13 = (ulong)local_3c30;
      } while (local_3c30 == uVar2);
      if (((DAT_00416254 == 0) || (uVar16 <= local_3bf0)) &&
         ((DAT_00416250 == 0 || (local_3bf0 <= uVar16)))) {
        if (DAT_00416290 == 0) {
LAB_00402d54:
          if (DAT_00416298 != 0) {
            iVar4 = FUN_00402264((long)local_38cc);
            bVar1 = false;
            if (iVar4 == 0) goto LAB_00402e9c;
          }
          if (DAT_00416258 != 0) {
            iVar4 = FUN_00402264((long)local_38d8);
            bVar1 = false;
            if (iVar4 == 0) goto LAB_00402e9c;
          }
          if (DAT_00416278 != (ulong *)0x0) {
            iVar4 = FUN_00402264((long)local_38c4);
            bVar1 = false;
            if (iVar4 == 0) goto LAB_00402e9c;
          }
          if (DAT_00416240 != 0) {
            iVar4 = FUN_00402264((long)local_38bc);
            bVar1 = false;
            if (iVar4 == 0) goto LAB_00402e9c;
          }
          if (DAT_00416248 != 0) {
            iVar4 = FUN_00402264((long)local_38b8);
            bVar1 = false;
            if (iVar4 == 0) goto LAB_00402e9c;
          }
          if (DAT_00416260 != 0) {
            iVar4 = FUN_00402264((long)local_38d4);
            bVar1 = false;
            if (iVar4 == 0) goto LAB_00402e9c;
          }
          if (DAT_00416270 != 0) {
            lVar7 = 0;
            do {
              if (((DAT_004161e0 >> ((uint)lVar7 & 0x1f) & 1U) != 0) &&
                 (local_3890[lVar7] != local_3070[lVar7])) goto LAB_00402e98;
              lVar7 = lVar7 + 1;
            } while (lVar7 != 6);
          }
          unaff_x26 = (long *)&DAT_00416228;
          if (DAT_00416268 == (ulong *)0x0) {
LAB_00402f8c:
            bVar1 = true;
          }
          else {
            bVar1 = false;
            if (local_38c8 != 0) {
              dev_to_tty(acStack_3d30,0xff,(long)local_38c8,uVar13 & 0xffffffff,1);
              if (DAT_00416268 != (ulong *)0x0) {
                puVar18 = DAT_00416268 + (long)(int)*DAT_00416268 * 2 + 1;
                for (unaff_x26 = (long *)(*DAT_00416268 & 0xffffffff); 0 < (int)unaff_x26;
                    unaff_x26 = (long *)(ulong)((int)unaff_x26 - 1)) {
                  iVar4 = strcmp((char *)*puVar18,acStack_3d30);
                  if (iVar4 == 0) goto LAB_00402f8c;
                  puVar18 = puVar18 + -2;
                }
              }
              goto LAB_00402e98;
            }
          }
        }
        else {
          iVar4 = FUN_00402264((long)local_3c2c);
          bVar1 = false;
          if (iVar4 != 0) goto LAB_00402d54;
        }
      }
      else {
LAB_00402e98:
        bVar1 = false;
      }
LAB_00402e9c:
      if ((local_3a58 != 0) && ((DAT_0041623c != 0 || (DAT_00416238 != 0)))) {
        pcVar11 = &local_3000;
        local_3000 = '\0';
        lVar7 = 0;
        unaff_x26 = (long *)0x1000;
        while( true ) {
          pcVar10 = *(char **)(local_3a58 + lVar7 * 8);
          if ((pcVar10 == (char *)0x0) || (iVar4 = (int)unaff_x26, iVar4 < 2)) goto LAB_00402f20;
          param3 = " ";
          if (lVar7 == 0) {
            param3 = local_3d48;
          }
          iVar5 = snprintf(pcVar11,(long)iVar4,"%s%s",param3,pcVar10);
          if (iVar5 < 0) break;
          lVar7 = lVar7 + 1;
          if (iVar4 <= iVar5) goto LAB_00402f20;
          pcVar11 = pcVar11 + iVar5;
          unaff_x26 = (long *)(ulong)(uint)(iVar4 - iVar5);
        }
        *pcVar11 = '\0';
      }
LAB_00402f20:
      if (DAT_004162a0 == 0) {
        if (DAT_0041623c != 0) goto LAB_00402fcc;
        if (!bVar1) goto LAB_00402f38;
        if (DAT_00416230 != (char *)0x0) goto LAB_00402ffc;
LAB_00402fb4:
        if (DAT_00416230 == (char *)0x0) {
          uVar6 = 1;
        }
        else {
          if ((DAT_00416238 == 0) || (local_3a58 == 0)) {
            pcVar11 = acStack_3928;
          }
          else {
            pcVar11 = &local_3000;
          }
          strncpy(&local_2000,pcVar11,0xfff);
          local_1001 = 0;
          iVar4 = regexec(__preg,&local_2000,0,(regmatch_t *)0x0,0);
          uVar6 = (uint)(iVar4 == 0);
        }
      }
      else {
        if (DAT_0041623c == 0) {
LAB_00402ffc:
          pcVar11 = acStack_3928;
        }
        else {
LAB_00402fcc:
          if (local_3a58 == 0) goto LAB_00402ffc;
          pcVar11 = &local_3000;
        }
        strncpy(&local_1000,pcVar11,0xfff);
        local_1 = 0;
        if (bVar1) goto LAB_00402fb4;
LAB_00402f38:
        uVar6 = 0;
      }
    } while (DAT_00416280 == uVar6);
    uVar6 = uVar3;
    if (DAT_00416254 != 0) {
      if (uVar16 == local_3bf0) {
        if ((int)local_3c30 < (int)uVar3) goto LAB_00402cb0;
      }
      else {
        uVar16 = local_3bf0;
      }
      uVar15 = 0;
      uVar6 = local_3c30;
    }
    uVar13 = (ulong)uVar6;
    iVar4 = (int)uVar14;
    if (DAT_00416250 == 0) {
      if (iVar4 == (int)uVar15) {
        if (0x1999998 < iVar4) goto LAB_004030b8;
        goto LAB_004030f0;
      }
    }
    else {
      if (local_3bf0 == uVar16) {
        if ((int)uVar6 < (int)local_3c30) {
          uVar3 = uVar6;
          goto LAB_00402cb0;
        }
      }
      else {
        uVar16 = local_3bf0;
      }
      uVar15 = 0;
      uVar3 = local_3c30;
      if (iVar4 != 0) goto LAB_00403110;
      uVar13 = (ulong)local_3c30;
LAB_004030f0:
      uVar3 = (iVar4 * 5 >> 2) + 4;
      uVar14 = (ulong)uVar3;
      lVar12 = FUN_0040284c(lVar12,-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4);
    }
    uVar3 = (uint)uVar13;
LAB_00403110:
    if (lVar12 == 0) {
      pcVar11 = "internal error";
      goto LAB_004030c0;
    }
    uVar13 = -(uVar15 >> 0x1f) & 0xfffffff000000000 | uVar15 << 4;
    unaff_x26 = (long *)(lVar12 + uVar13);
    uVar15 = (ulong)((int)uVar15 + 1);
    lVar7 = (long)(int)local_3c30;
    if (((DAT_004162a0 == 0) && (DAT_0041623c == 0)) && (DAT_004162a4 == 0)) goto LAB_004030cc;
    *unaff_x26 = lVar7;
    lVar7 = FUN_0040278c(&local_1000);
    unaff_x26[1] = lVar7;
LAB_00403154:
    unaff_x26 = (long *)&DAT_00416228;
    if ((DAT_004162a8 != 0) && (DAT_00416228 == 0)) {
      do {
        uVar13 = uVar13 + 0x10;
        do {
          lVar7 = readtask(uVar8,&local_3c30,local_3820);
          if (lVar7 == 0) goto LAB_00402cb0;
        } while (local_3c30 == local_3820[0]);
        iVar4 = (int)uVar15;
        if (iVar4 == (int)uVar14) {
          if (0x1999998 < iVar4) goto LAB_004030b8;
          uVar6 = (iVar4 * 5 >> 2) + 4;
          uVar14 = (ulong)uVar6;
          lVar12 = FUN_0040284c(lVar12,-(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4);
        }
        uVar15 = (ulong)(iVar4 + 1);
        if ((DAT_004162a0 != 0) || (DAT_0041623c != 0)) {
          lVar7 = FUN_0040278c(&local_1000);
          ((long *)(lVar12 + uVar13))[1] = lVar7;
        }
        *(long *)(lVar12 + uVar13) = (long)(int)local_3820[0];
      } while( true );
    }
    goto LAB_00402cb0;
  }
  fputs("Error reading reference namespace information\n",stderr);
  iVar4 = 3;
LAB_00402bf4:
                    /* WARNING: Subroutine does not return */
  exit(iVar4);
LAB_004030b8:
  pcVar11 = "integer overflow";
LAB_004030c0:
  error(1,0,pcVar11);
  lVar7 = extraout_x1;
LAB_004030cc:
  *unaff_x26 = lVar7;
  goto LAB_00403154;
}

