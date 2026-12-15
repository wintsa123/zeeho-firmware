// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010f404
// address: 0x10f404
// body: available
// range: 0x10f404-0x10f68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10f4ac to 0x10ef84 FUN_0010ef84 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010f404(int *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  byte local_10 [8];
  char local_8 [8];
  
  if (param_1[8] != 0) {
    return param_1[8];
  }
  if (param_3 == 0) {
    if (param_2 == (byte *)0x0) {
      return 0;
    }
    iVar4 = FUN_00108854(*(undefined8 *)(param_1 + 2));
    if (iVar4 == 0) {
      return 0;
    }
LAB_0010f510:
    iVar4 = FUN_0010c420();
    param_1[8] = iVar4;
    if (*(long *)(param_1 + 4) != 0) {
      FUN_001054ec();
      param_1[4] = 0;
      param_1[5] = 0;
    }
    iVar4 = param_1[8];
  }
  else {
    if ((param_1[9] & 1U) == 0) {
      if ((*(long *)(param_1 + 4) != 0) &&
         ((((iVar4 = FUN_00108f50("-----BEGIN ",*(undefined8 *)(param_1 + 2)), iVar4 == -1 ||
            (iVar4 = FUN_00108f50(*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 2)),
            iVar4 == -1)) ||
           (iVar4 = FUN_00108f50("-----\n",*(undefined8 *)(param_1 + 2)), iVar4 == -1)) ||
          ((((uint)param_1[9] >> 5 & 1) != 0 &&
           (iVar4 = FUN_00108f50("\n",*(undefined8 *)(param_1 + 2)), iVar4 == -1))))))
      goto LAB_0010f510;
      param_1[9] = param_1[9] | 1;
    }
    iVar5 = *param_1;
    iVar4 = param_1[1];
    if (3 < iVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_0010ef84("idx < 4","b64enc.c",0xe3,"_gpgrt_b64enc_write");
    }
    memcpy(local_10,param_1 + 6,(long)iVar5);
    if (((uint)param_1[9] >> 5 & 1) != 0) {
      uVar3 = param_1[7];
      lVar6 = 0;
      do {
        pbVar1 = param_2 + lVar6;
        lVar6 = lVar6 + 1;
        uVar3 = *(uint *)(&DAT_00114ce8 + (ulong)(uVar3 >> 0x10 & 0xff ^ (uint)*pbVar1) * 4) ^
                uVar3 << 8;
      } while (lVar6 != param_3);
      param_1[7] = uVar3 & 0xffffff;
    }
    pbVar1 = param_2 + param_3;
    do {
      local_10[iVar5] = *param_2;
      if (iVar5 + 1 < 3) {
        iVar5 = iVar5 + 1;
      }
      else {
        lVar6 = 0;
        local_8[0] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [(ulong)(local_10[0] >> 2) + 1];
        local_8[1] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [(long)(int)((local_10[0] & 3) << 4 | (uint)(local_10[1] >> 4)) + 1];
        local_8[2] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [(long)(int)((local_10[1] & 0xf) << 2 | (uint)(local_10[2] >> 6)) + 1];
        local_8[3] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [((ulong)local_10[2] & 0x3f) + 1];
        do {
          pcVar2 = local_8 + lVar6;
          lVar6 = lVar6 + 1;
          FUN_00108b80(*pcVar2,*(undefined8 *)(param_1 + 2));
        } while (lVar6 != 4);
        iVar5 = FUN_001087d0(*(undefined8 *)(param_1 + 2));
        if (iVar5 != 0) goto LAB_0010f510;
        iVar4 = iVar4 + 1;
        iVar5 = 0;
        if (0xf < iVar4) {
          if ((((uint)param_1[9] >> 4 & 1) == 0) &&
             (iVar4 = FUN_00108f50("\n",*(undefined8 *)(param_1 + 2)), iVar4 == -1))
          goto LAB_0010f510;
          iVar4 = 0;
        }
      }
      param_2 = param_2 + 1;
    } while (pbVar1 != param_2);
    memcpy(param_1 + 6,local_10,(long)iVar5);
    *param_1 = iVar5;
    param_1[1] = iVar4;
    iVar4 = 0;
  }
  return iVar4;
}

