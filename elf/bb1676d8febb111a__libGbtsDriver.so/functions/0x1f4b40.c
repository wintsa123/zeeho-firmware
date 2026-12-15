// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001f4b40
// address: 0x1f4b40
// body: available
// range: 0x1f4b40-0x1f4c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4b40(long param_1,ushort param_2)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  int iVar4;
  
  memset(&DAT_004bc688,0,0xffff);
  lVar2 = DAT_004cc690;
  uVar1 = DAT_004cc688;
  DAT_004bc680 = 0;
  DAT_004bc681 = 0;
  if (DAT_004cc690 < (long)(ulong)(param_2 + DAT_004cc688)) {
    param_2 = (short)DAT_004cc690 - (short)DAT_004cc688;
  }
  memcpy(&DAT_004bc688 + (int)(uint)param_2 + -(ulong)param_2,
         (void *)(param_1 + (ulong)DAT_004cc688),(ulong)param_2);
  uVar1 = param_2 + uVar1;
  DAT_004cc688 = uVar1;
  iVar4 = FUN_001f299c(&DAT_004bc688);
  if (iVar4 == 7) {
    DAT_004bc680 = 1;
  }
  else {
    uVar3 = FUN_001f29bc(&DAT_004bc688);
    memcpy(&DAT_004bc688 + (int)(uint)param_2,(void *)(param_1 + (ulong)uVar1),(ulong)uVar3);
    DAT_004cc688 = uVar3 + uVar1;
    if (((long)(ulong)DAT_004cc688 < lVar2) && (iVar4 == 6 || iVar4 == 4)) {
      DAT_004bc681 = 1;
    }
  }
  FUN_001f3ca0((uint)param_2,&DAT_004bc688,0);
  return;
}

