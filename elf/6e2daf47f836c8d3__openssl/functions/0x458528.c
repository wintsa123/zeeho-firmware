// 功能：功能未能确认；可见对 BIO_printf 的调用。
// rea decompile_all
// name: FUN_00458528
// address: 0x458528
// body: available
// range: 0x458528-0x45862b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00458528(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_1;
  if (puVar5 != (undefined4 *)0x0) {
    if (*(long *)(puVar5 + 2) == 0) {
      if (*(long *)(puVar5 + 0x12) != 0) {
LAB_004585c4:
        BIO_printf(bio_err,"Missing filename\n");
        return 0;
      }
      FUN_004584b4(puVar5);
      *param_1 = 0;
    }
    else {
      do {
        if (*(long *)(puVar5 + 2) == 0) goto LAB_004585c4;
        lVar3 = FUN_004543d8(*(long *)(puVar5 + 2),*puVar5,"Server Certificate");
        *(long *)(puVar5 + 10) = lVar3;
        if (lVar3 == 0) {
          return 0;
        }
        lVar3 = *(long *)(puVar5 + 6);
        if (lVar3 == 0) {
          uVar1 = *puVar5;
          lVar3 = *(long *)(puVar5 + 2);
        }
        else {
          uVar1 = puVar5[4];
        }
        uVar4 = FUN_004547a0(lVar3,uVar1,0,0,0,"Server Key");
        *(undefined8 *)(puVar5 + 0xc) = uVar4;
        if (*(long *)(puVar5 + 0xc) == 0) {
          return 0;
        }
        if ((*(long *)(puVar5 + 8) != 0) &&
           (iVar2 = FUN_00454db0(*(long *)(puVar5 + 8),puVar5 + 0xe,0x8005,0,"Server Chain"),
           iVar2 == 0)) {
          return 0;
        }
        puVar5 = *(undefined4 **)(puVar5 + 0x12);
      } while (puVar5 != (undefined4 *)0x0);
    }
  }
  return 1;
}

