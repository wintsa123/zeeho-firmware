// 功能：功能未能确认；检查 uVar5 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011945c
// address: 0x11945c
// body: available
// range: 0x11945c-0x11958f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x119554 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011945c(long param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  do {
    if (param_5 == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0xb0);
    uVar7 = param_5;
    if ((ulong)(long)iVar1 < param_5) {
      uVar5 = param_5 - (long)iVar1;
      iVar4 = (int)(uVar5 >> 4);
      if ((uVar5 & 0xf) != 0) {
        iVar4 = iVar4 + 1;
      }
      uVar2 = (*(uint *)(param_1 + 0x9c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + 0x9c) & 0xff00ff) << 8;
      uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
      if (uVar2 <= iVar4 + uVar2) goto LAB_00119558;
      uVar5 = (ulong)(iVar1 + uVar2 * -0x10);
      bVar3 = true;
      if (uVar5 < param_5) {
        uVar7 = uVar5;
      }
      FUN_001193dc(&local_10,param_1 + 0x90,0x10);
    }
    else {
LAB_00119558:
      bVar3 = false;
    }
    uVar6 = FUN_00118068(param_1,param_2,param_3,param_4,uVar7);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    if (bVar3) {
      if (*(int *)(param_1 + 0x9c) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0010dd34("gcm_add32_be128 (c->u_ctr.ctr, 0) == 0","cipher-gcm.c",0x264,"gcm_ctr_encrypt"
                    );
      }
      FUN_001193dc(param_1 + 0x90,&local_10,0xc);
      local_10 = 0;
      local_8 = 0;
    }
    param_5 = param_5 - uVar7;
    param_4 = param_4 + uVar7;
    param_3 = param_3 - uVar7;
    param_2 = param_2 + uVar7;
  } while( true );
}

