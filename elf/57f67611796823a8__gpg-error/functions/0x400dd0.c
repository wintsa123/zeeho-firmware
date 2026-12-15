// 功能：功能未能确认；可见对 gpg_err_init、gpgrt_set_strusage 的调用。
// rea decompile_all
// name: FUN_00400dd0
// address: 0x400dd0
// body: available
// range: 0x400dd0-0x40139f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c36bf6abeacdbcec1a5020fa298017ddaa3515d5dd574a7d71591ce80bba245
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400fc8 to 0x400c20 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00400dd0(int param_1,long param_2)

{
  uint uVar1;
  char *param5;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  size_t sVar11;
  ulong uVar12;
  char *param6;
  char *param7;
  ulong uVar13;
  int *piVar14;
  byte *pbVar15;
  bool bVar16;
  uint uVar17;
  byte *pbVar18;
  long lVar19;
  long lVar20;
  byte unaff_w25;
  byte *pbVar21;
  long local_60;
  int local_54 [3];
  uint local_48 [2];
  undefined8 local_40;
  int *local_38;
  long *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  bVar16 = false;
  iVar7 = 0;
  local_38 = local_54;
  local_30 = &local_60;
  bVar4 = false;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_60 = param_2;
  local_54[0] = param_1;
  gpg_err_init();
  gpgrt_set_strusage(&LAB_00401694);
  uVar8 = gpgrt_strusage(0xb);
  gpgrt_log_set_prefix(uVar8,1);
switchD_00400eb8_caseD_1f5:
  iVar6 = gpgrt_argparse(0,&local_38,&DAT_004160f8);
  if (iVar6 != 0) {
    switch(uStack_20._4_4_) {
    case 0x1f5:
      break;
    case 0x1f6:
      iVar7 = 1;
      break;
    case 0x1f7:
      iVar7 = 2;
      break;
    case 0x1f8:
      bVar16 = true;
      break;
    case 0x1f9:
      bVar4 = true;
      break;
    default:
      local_28 = CONCAT44(1,(undefined4)local_28);
    }
    goto switchD_00400eb8_caseD_1f5;
  }
  gpgrt_argparse(0,&local_38,0);
  if (bVar16) {
    if (1 < local_54[0]) {
      gpgrt_usage(1);
    }
    gpgrt_log_info("this command is only useful on Windows\n");
  }
  else {
    if (((local_54[0] != 0) && (iVar7 != 0)) || (local_54[0] == 0 && iVar7 == 0)) {
      gpgrt_usage(1);
    }
    if (iVar7 == 1) {
      uVar17 = 0;
      do {
        local_48[0] = (uVar17 | 1) - 1;
        pcVar9 = (char *)FUN_0040149c();
        uVar1 = local_48[0];
        if (pcVar9 != (char *)0x0) {
          pcVar10 = (char *)gpg_strsource(local_48[0]);
          printf("%u = (%u, -) = (%s, -) = (%s, -)\n",uVar1,uVar1 >> 0x18 & 0x7f,pcVar9,pcVar10);
          if (bVar4) {
            FUN_004019f8(pcVar9);
          }
        }
        uVar17 = uVar17 + 0x1000000;
      } while (uVar17 != 0x80000000);
      uVar17 = 0;
      do {
        local_48[0] = uVar17;
        pcVar9 = (char *)FUN_004014ec(uVar17);
        uVar1 = local_48[0];
        if (pcVar9 != (char *)0x0) {
          pcVar10 = (char *)gpg_strerror(local_48[0]);
          printf("%u = (-, %u) = (-, %s) = (-, %s)\n",uVar1,uVar1 & 0xffff,pcVar9,pcVar10);
          if (bVar4) {
            FUN_004019f8(pcVar9);
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 0x10000);
    }
    else if (iVar7 == 2) {
      iVar7 = 0;
      uVar17 = 0;
      do {
        local_48[0] = uVar17 | 1;
        pcVar9 = (char *)FUN_0040149c();
        if (pcVar9 != (char *)0x0) {
          sVar11 = strlen(pcVar9);
          if (iVar7 < (int)sVar11) {
            iVar7 = (int)sVar11;
          }
        }
        uVar17 = uVar17 + 0x1000000;
      } while (uVar17 != 0x80000000);
      uVar17 = 0;
      do {
        local_48[0] = uVar17 | 1;
        pcVar9 = (char *)FUN_0040149c();
        if (pcVar9 != (char *)0x0) {
          printf("#define %-*s %3u\n",iVar7,pcVar9,local_48[0] >> 0x18 & 0x7f);
        }
        uVar17 = uVar17 + 0x1000000;
      } while (uVar17 != 0x80000000);
      iVar7 = 0;
      uVar17 = 0;
      do {
        local_48[0] = uVar17;
        pcVar9 = (char *)FUN_004014ec(uVar17);
        if (pcVar9 != (char *)0x0) {
          sVar11 = strlen(pcVar9);
          if (iVar7 < (int)sVar11) {
            iVar7 = (int)sVar11;
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 0x10000);
      uVar17 = 0;
      do {
        local_48[0] = uVar17;
        pcVar9 = (char *)FUN_004014ec(uVar17);
        if (pcVar9 != (char *)0x0) {
          printf("#define %-*s %5u\n",iVar7,pcVar9,local_48[0] & 0xffff);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 0x10000);
    }
    else {
      for (lVar19 = 0; (int)lVar19 < local_54[0]; lVar19 = lVar19 + 1) {
        lVar20 = lVar19 * 8;
        pcVar9 = *(char **)(local_60 + lVar20);
        gpg_err_set_errno(0);
        uVar13 = strtoul(pcVar9,(char **)&local_40,0);
        piVar14 = __errno_location();
        if ((*piVar14 == 0) && (uVar13 < 0x100000000)) {
          if (*(char *)CONCAT44(local_40._4_4_,(undefined4)local_40) != '\0') {
            uVar12 = strtoul((char *)CONCAT44(local_40._4_4_,(undefined4)local_40) + 1,
                             (char **)&local_40,0);
            if (((*piVar14 != 0) || (*(char *)CONCAT44(local_40._4_4_,(undefined4)local_40) != '\0')
                ) || (0x7f < uVar13 || 0xffff < uVar12)) goto LAB_004011e4;
            uVar17 = (uint)uVar12 | (int)uVar13 << 0x18;
            if (uVar12 == 0) {
              uVar17 = 0;
            }
            uVar13 = (ulong)uVar17;
          }
          local_48[0] = (uint)uVar13;
LAB_0040111c:
          pcVar9 = (char *)FUN_0040149c(local_48[0]);
          pcVar10 = (char *)FUN_004014ec(local_48[0]);
          uVar17 = local_48[0];
          if (pcVar9 == (char *)0x0) {
            pcVar9 = "-";
          }
          param5 = "-";
          if (pcVar10 != (char *)0x0) {
            param5 = pcVar10;
          }
          uVar5 = local_48[0] >> 0x18;
          uVar1 = local_48[0] & 0xffff;
          param6 = (char *)gpg_strsource(local_48[0]);
          param7 = (char *)gpg_strerror(local_48[0]);
          printf("%u = (%u, %u) = (%s, %s) = (%s, %s)\n",uVar17,uVar5 & 0x7f,uVar1,pcVar9,param5,
                 param6,param7);
          if (bVar4) {
            FUN_004019f8(pcVar10);
          }
        }
        else {
LAB_004011e4:
          pbVar15 = *(byte **)(local_60 + lVar20);
          local_48[0] = 0;
          local_48[1] = 0;
          local_40._0_4_ = 0;
          pbVar21 = pbVar15;
          while( true ) {
            bVar2 = *pbVar21;
            if (bVar2 == 0) break;
            pbVar18 = pbVar21 + 1;
            uVar17 = bVar2 - 0x30 & 0xff;
            if ((0x2f < uVar17) || ((0x87fffffe03ffU >> ((ulong)uVar17 & 0x3f) & 1) == 0)) {
              *pbVar21 = 0;
              unaff_w25 = bVar2;
              goto LAB_0040123c;
            }
            pbVar21 = pbVar18;
          }
          pbVar21 = (byte *)0x0;
          pbVar18 = (byte *)0x0;
LAB_0040123c:
          iVar7 = FUN_004016b8(pbVar15,local_48,local_48 + 1,&local_40);
          if (iVar7 != 0 && pbVar18 != (byte *)0x0) {
            iVar7 = FUN_004016b8(pbVar18,local_48,local_48 + 1,&local_40);
          }
          if (pbVar21 != (byte *)0x0) {
            *pbVar21 = unaff_w25;
          }
          if (iVar7 != 0) goto LAB_0040111c;
          pbVar21 = *(byte **)(local_60 + lVar20);
          local_48[0] = 0;
          local_48[1] = 0;
          local_40._0_4_ = 0;
          iVar7 = FUN_004017c4(pbVar21,local_48,local_48 + 1,&local_40);
          if (iVar7 != 0) goto LAB_0040111c;
          pbVar15 = pbVar21;
LAB_004012a4:
          bVar2 = *pbVar15;
          if (bVar2 == 0) {
            pbVar15 = (byte *)0x0;
            pbVar18 = (byte *)0x0;
          }
          else {
            pbVar18 = pbVar15 + 1;
            if ((((byte)((bVar2 & 0xdf) + 0xbf) < 0x1a) || ((byte)(bVar2 - 0x30) < 10)) ||
               (bVar2 == 0x5f)) goto LAB_004012e4;
            *pbVar15 = 0;
            for (; ((bVar3 = *pbVar18, bVar3 != 0 && (0x19 < (byte)((bVar3 & 0xdf) + 0xbf))) &&
                   ((9 < (byte)(bVar3 - 0x30) && (bVar3 != 0x5f)))); pbVar18 = pbVar18 + 1) {
            }
          }
          iVar7 = FUN_004017c4(pbVar21,local_48,local_48 + 1,&local_40);
          if (iVar7 != 0 && pbVar18 != (byte *)0x0) {
            iVar7 = FUN_004017c4(pbVar18,local_48,local_48 + 1,&local_40);
          }
          if (pbVar15 != (byte *)0x0) {
            *pbVar15 = bVar2;
          }
          if (iVar7 != 0) goto LAB_0040111c;
          gpgrt_log_error("warning: could not recognize %s\n",*(undefined8 *)(local_60 + lVar20));
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
LAB_004012e4:
  pbVar15 = pbVar18;
  goto LAB_004012a4;
}

