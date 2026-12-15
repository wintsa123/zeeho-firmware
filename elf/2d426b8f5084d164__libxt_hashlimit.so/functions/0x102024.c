// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00102024
// address: 0x102024
// body: available
// range: 0x102024-0x10213f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102024(undefined8 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  
  param_2 = param_2 & 0xffffffcf;
  puVar1 = &DAT_001152f8;
  if (param_3 != 2) {
    puVar1 = &UNK_00115340;
  }
  uVar5 = 1;
  bVar2 = false;
  do {
    if (param_2 == 0) {
      return;
    }
    if ((param_2 & uVar5) != 0) {
      if (bVar2) {
        puVar4 = &DAT_00103b80;
      }
      else {
        puVar4 = &DAT_00103b82;
      }
      xt_xlate_add(param_1,puVar4);
      xt_xlate_add(param_1,"%s",*(undefined8 *)(puVar1 + (ulong)uVar5 * 8));
      if (uVar5 == 1) {
        if ((param_5 != 0x20 && param_3 == 2) || (param_5 != 0x80 && param_3 == 10)) {
          iVar3 = param_5;
LAB_001020f4:
          FUN_00101f4c(param_1,iVar3,param_3);
        }
      }
      else if ((uVar5 == 4) &&
              ((param_4 != 0x20 && param_3 == 2 || (param_4 != 0x80 && param_3 == 10)))) {
        iVar3 = param_4;
        goto LAB_001020f4;
      }
      param_2 = param_2 & (uVar5 ^ 0xffffffff);
      bVar2 = true;
    }
    uVar5 = uVar5 << 1;
  } while( true );
}

