// 功能：功能未能确认；可见对 dbgprintf、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00441b2c
// address: 0x441b2c
// body: available
// range: 0x441b2c-0x441d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00441b2c(undefined4 *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  ushort **ppuVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  byte *pbVar12;
  
  uVar8 = 0;
  uVar2 = *param_2;
  iVar10 = 0;
  *param_1 = 0;
  do {
    if (0x13 < iVar10 || uVar2 <= uVar8) {
      if (iVar10 == 0x14 && uVar8 != uVar2) {
                    /* WARNING: Could not recover jumptable at 0x00441d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_004892b8)(0,0xfffff448,
                        "omusrmsg supports only up to %d user names in a single action - all others have been ignored"
                        ,0x14);
        return;
      }
      return;
    }
    lVar11 = (long)iVar10 * 9;
    lVar5 = 0;
    while( true ) {
      iVar4 = (int)lVar5;
      uVar9 = uVar8 + iVar4;
      bVar1 = uVar9 < uVar2;
      if (!bVar1 || iVar4 >= 8) break;
      cVar3 = *(char *)((long)param_2 + (ulong)uVar9 + 8);
      lVar5 = lVar5 + 1;
      bVar1 = bVar1 && iVar4 < 8;
      if (cVar3 == ',') break;
      *(char *)((long)param_1 + lVar5 + lVar11 + 3) = cVar3;
    }
    *(undefined1 *)((long)param_1 + (long)iVar4 + (long)iVar10 * 9 + 4) = 0;
    if (Debug != 0) {
      dbgprintf("omusrmsg: send to user \'%s\'\n",(long)param_1 + lVar11 + 4);
    }
    if (bVar1) {
      if (*(char *)((long)param_2 + (ulong)uVar9 + 8) == ',') {
        if (iVar4 == 0) goto LAB_00441c78;
LAB_00441c58:
        uVar8 = uVar9 + 1;
        pbVar12 = (byte *)((long)param_2 + (ulong)uVar8 + 8);
        for (; uVar8 < uVar2; uVar8 = uVar8 + 1) {
          ppuVar7 = __ctype_b_loc();
          if (((*ppuVar7)[*pbVar12] >> 0xd & 1) == 0) break;
          pbVar12 = pbVar12 + 1;
        }
      }
      else {
        (*DAT_004892b8)(0,0xfffff448,"user name \'%s...\' too long - ignored",
                        (long)param_1 + lVar11 + 4);
        iVar10 = iVar10 + -1;
        pcVar6 = (char *)((long)param_2 + (ulong)(uVar9 + 1) + 8);
        for (uVar9 = uVar9 + 1; uVar8 = uVar9, uVar9 != uVar2; uVar9 = uVar9 + 1) {
          if (*pcVar6 == ',') goto LAB_00441c58;
          pcVar6 = pcVar6 + 1;
        }
      }
    }
    else {
      uVar8 = uVar9;
      if (iVar4 == 0) {
LAB_00441c78:
        iVar10 = iVar10 + -1;
        (*DAT_004892b8)(0,0xfffff448,"no user name given - ignored");
        pcVar6 = (char *)((long)param_2 + (ulong)(uVar9 + 1) + 8);
        for (uVar9 = uVar9 + 1; uVar8 = uVar9, uVar9 < uVar2; uVar9 = uVar9 + 1) {
          if (*pcVar6 == ',') goto LAB_00441c58;
          pcVar6 = pcVar6 + 1;
        }
      }
    }
    iVar10 = iVar10 + 1;
  } while( true );
}

