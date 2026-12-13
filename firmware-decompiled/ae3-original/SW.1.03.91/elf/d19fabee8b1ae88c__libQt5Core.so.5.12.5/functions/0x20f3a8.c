// 功能：功能未能确认；函数体调用了 FUN_0020ef04。
// rea decompile_all
// name: z_deflatePrime
// address: 0x20f3a8
// body: available
// range: 0x20f3a8-0x20f45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 z_deflatePrime(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  
  iVar4 = FUN_0020ef04();
  if (iVar4 == 0) {
    lVar6 = *(long *)(param_1 + 0x38);
    if (*(ulong *)(lVar6 + 0x1710) < *(long *)(lVar6 + 0x20) + 2U) {
      uVar5 = 0xfffffffb;
    }
    else {
      do {
        uVar3 = *(uint *)(lVar6 + 0x1734);
        uVar2 = param_2;
        if ((int)(0x10 - uVar3) < (int)param_2) {
          uVar2 = 0x10 - uVar3;
        }
        uVar1 = (1 << (ulong)(uVar2 & 0x1f)) - 1U & param_3;
        param_3 = (int)param_3 >> (uVar2 & 0x1f);
        *(ushort *)(lVar6 + 0x1730) =
             (ushort)(uVar1 << (ulong)(uVar3 & 0x1f)) | *(ushort *)(lVar6 + 0x1730);
        *(uint *)(lVar6 + 0x1734) = uVar3 + uVar2;
        thunk_FUN_00216ea4(lVar6);
        param_2 = param_2 - uVar2;
        uVar5 = 0;
      } while (param_2 != 0);
    }
  }
  else {
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}

