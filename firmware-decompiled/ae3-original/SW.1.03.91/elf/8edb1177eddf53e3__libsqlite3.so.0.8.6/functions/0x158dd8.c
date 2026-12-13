// 功能：功能未能确认；可见对 sqlite3_free、strcmp 的调用。
// rea decompile_all
// name: FUN_00158dd8
// address: 0x158dd8
// body: available
// range: 0x158dd8-0x159287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00158dd8(long *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  long local_10;
  ulong local_8;
  
  lVar10 = *param_1;
  local_20 = 0;
  local_1c = 1;
  local_18 = *(undefined4 *)((long)param_1 + 0xbc);
  iVar3 = FUN_00112b4c(param_1[10],&local_10);
  if (iVar3 == 0) {
    pcVar9 = (char *)param_1[0x22];
    iVar3 = FUN_0011b034(param_1[10],pcVar9,*(int *)(*param_1 + 8) + 1);
    if (iVar3 != 0) goto LAB_00159090;
    if (*pcVar9 == '\0') {
LAB_00158e4c:
      iVar4 = 0;
      if (local_1c != 0) {
        param_1[0xc] = 0;
        uVar12 = param_2;
        iVar8 = 0;
LAB_00158e68:
        iVar3 = FUN_001297b8(param_1,param_2,local_10,&local_24,&local_20);
        iVar4 = iVar8;
        if (iVar3 == 0) {
          uVar6 = (ulong)*(uint *)(param_1 + 0x17);
          if (local_24 == 0xffffffff) {
            lVar10 = (long)(*(int *)((long)param_1 + 0xbc) + 8);
            local_24 = 0;
            if (lVar10 != 0) {
              local_24 = (uint)((long)(local_10 - uVar6) / lVar10);
            }
          }
          uVar7 = param_1[0xc];
          if (((local_24 == 0) && (param_2 == 0)) && (uVar6 + param_1[0xd] == uVar7)) {
            lVar10 = (long)(*(int *)((long)param_1 + 0xbc) + 8);
            local_24 = 0;
            if (lVar10 != 0) {
              local_24 = (uint)((long)(local_10 - uVar7) / lVar10);
            }
          }
          if (uVar7 == uVar6) {
            iVar3 = FUN_00119338(param_1,local_20);
            if (iVar3 != 0) goto LAB_00158eb0;
            *(undefined4 *)((long)param_1 + 0x1c) = local_20;
          }
          for (; (uint)(iVar4 - iVar8) < local_24; iVar4 = iVar4 + 1) {
            if (uVar12 != 0) {
              FUN_00124954(param_1);
            }
            iVar3 = FUN_001586e8(param_1,param_1 + 0xc,0,1,0);
            if (iVar3 != 0) {
              if (iVar3 == 0x65) {
                uVar12 = 0;
                param_1[0xc] = local_10;
                iVar8 = iVar4;
                goto LAB_00158e68;
              }
              if (iVar3 != 0x20a) goto LAB_00159068;
              goto LAB_00159074;
            }
            uVar12 = 0;
          }
          iVar8 = iVar4;
          goto LAB_00158e68;
        }
        if (iVar3 != 0x65) {
          goto LAB_00158eb0;
        }
      }
LAB_00159074:
      iVar3 = FUN_00129694(param_1,&local_18,0xffffffff);
LAB_00159068:
      iVar8 = iVar4;
    }
    else {
      iVar3 = FUN_00112bc4(lVar10,pcVar9,0,&local_1c);
      iVar8 = 0;
      if (iVar3 == 0) goto LAB_00158e4c;
    }
  }
  else {
LAB_00159090:
    iVar8 = 0;
  }
LAB_00158eb0:
  *(char *)((long)param_1 + 0x16) = (char)param_1[2];
  if (iVar3 != 0) goto LAB_00158f14;
  pcVar9 = (char *)param_1[0x22];
  iVar3 = FUN_0011b034(param_1[10],pcVar9,*(int *)(*param_1 + 8) + 1);
  if ((((iVar3 != 0) ||
       ((2 < (byte)(*(char *)((long)param_1 + 0x14) - 1U) &&
        (iVar3 = FUN_0011d838(param_1,0), iVar3 != 0)))) ||
      (iVar3 = FUN_0012ca60(param_1,*pcVar9 != '\0',0), iVar3 != 0)) ||
     ((*pcVar9 == '\0' || (iVar3 = 0, local_1c == 0)))) goto LAB_00158f14;
  lVar11 = *param_1;
  lVar10 = FUN_001260a0((long)(*(int *)(lVar11 + 4) << 1));
  if (lVar10 == 0) {
    sqlite3_free();
    iVar3 = 7;
    goto LAB_00158f14;
  }
  iVar4 = *(int *)(lVar11 + 4);
  iVar3 = FUN_00112ba8(lVar11,pcVar9,lVar10,0x4001,0);
  if ((iVar3 == 0) && (iVar3 = FUN_00112b4c(lVar10,&local_8), iVar3 == 0)) {
    iVar2 = *(int *)(lVar11 + 8) + 1;
    lVar5 = FUN_00124b0c(local_8 + (long)iVar2 + 1);
    uVar6 = local_8;
    if (lVar5 != 0) {
      iVar3 = FUN_00112b10(lVar10,lVar5,local_8 & 0xffffffff,0);
      if (iVar3 == 0) {
        lVar1 = lVar10 + iVar4;
        __s1 = (char *)(lVar5 + uVar6 + 1);
        *(undefined1 *)(lVar5 + local_8) = 0;
        for (lVar13 = lVar5; lVar13 - lVar5 < (long)local_8; lVar13 = lVar13 + (iVar3 + 1)) {
          iVar3 = FUN_00112bc4(lVar11,lVar13,0,&local_14);
          if (iVar3 != 0) goto LAB_0015924c;
          if (local_14 != 0) {
            iVar3 = FUN_00112ba8(lVar11,lVar13,lVar1,0x801,0);
            if (iVar3 != 0) goto LAB_0015924c;
            iVar3 = FUN_0011b034(lVar1,__s1,iVar2);
            FUN_00112adc(lVar1);
            if (iVar3 != 0) goto LAB_0015924c;
            if (*__s1 != '\0') {
              iVar4 = strcmp(__s1,pcVar9);
              iVar3 = 0;
              if (iVar4 == 0) goto LAB_0015924c;
            }
          }
          iVar3 = FUN_0011a6a4(lVar13);
        }
        FUN_00112adc(lVar10);
        iVar3 = FUN_00112bbc(lVar11,pcVar9,0);
      }
      goto LAB_0015924c;
    }
    sqlite3_free();
    iVar3 = 7;
  }
  else {
    lVar5 = 0;
LAB_0015924c:
    sqlite3_free(lVar5);
  }
  FUN_00112adc(lVar10);
  sqlite3_free(lVar10);
LAB_00158f14:
  param_2 = param_2 & 1;
  if (iVar8 == 0) {
    param_2 = 0;
  }
  if (param_2 != 0) {
    sqlite3_log(0x21b,"recovered %d pages from %s",iVar8,param_1[0x1b]);
  }
  FUN_00128eec(param_1);
  return iVar3;
}

