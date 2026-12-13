// 功能：功能未能确认；可见调用方 _gpgrt_getc_underflow。
// rea decompile_all
// name: FUN_00106888
// address: 0x106888
// body: available
// range: 0x106888-0x1069c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00106888(long param_1,long param_2,long param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long local_8;
  
  local_8 = 0;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    lVar2 = FUN_00106228();
    if ((int)lVar2 != 0) {
      lVar3 = 0;
      goto LAB_00106984;
    }
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
  }
  lVar3 = 0;
  while ((lVar3 != param_3 && (*(long *)(param_1 + 0x40) != 0))) {
    lVar2 = *(long *)(param_1 + 0x40) + -1;
    *(undefined1 *)(param_2 + lVar3) = *(undefined1 *)(*(long *)(param_1 + 0x30) + lVar2);
    lVar3 = lVar3 + 1;
    *(long *)(param_1 + 0x40) = lVar2;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x48) + 0x20a0);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      pcVar5 = *(code **)(*(long *)(param_1 + 0x48) + 0x2078);
      for (lVar4 = 0; param_3 - lVar3 != lVar4; lVar4 = lVar4 + lVar2) {
        lVar2 = (*pcVar5)(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x2050),
                          param_2 + lVar3 + lVar4,(param_3 - lVar3) - lVar4);
        if (lVar2 == -1) goto LAB_00106970;
        if (lVar2 == 0) break;
      }
      lVar2 = 0;
LAB_00106970:
      *(long *)(*(long *)(param_1 + 0x48) + 0x2070) =
           *(long *)(*(long *)(param_1 + 0x48) + 0x2070) + lVar4;
      local_8 = lVar4;
      goto LAB_00106984;
    }
    if (iVar1 != 0) {
      lVar2 = 0;
      goto LAB_00106984;
    }
  }
  lVar2 = FUN_0010660c(param_1,param_2 + lVar3,param_3 - lVar3,&local_8);
LAB_00106984:
  if (param_4 != (long *)0x0) {
    *param_4 = local_8 + lVar3;
  }
  return lVar2;
}

