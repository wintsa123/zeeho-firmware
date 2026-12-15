// 功能：功能未能确认；函数体调用了 FUN_0011ce40。
// rea decompile_all
// name: FUN_0011c3fc
// address: 0x11c3fc
// body: available
// range: 0x11c3fc-0x11c4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011c3fc(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  uint uVar6;
  byte *local_10;
  long local_8;
  
  local_10 = (byte *)0x0;
  iVar2 = FUN_0011ce40(param_1,param_2,0,&local_10,&local_8,0);
  lVar3 = 0;
  if (local_10 != (byte *)0x0) {
    if (iVar2 == 0) {
      lVar3 = (*(code *)PTR_malloc_00161b18)(local_8 * 2 + 1);
      if (lVar3 != 0) {
        iVar2 = 0;
        pbVar4 = local_10;
        while( true ) {
          bVar1 = *pbVar4;
          lVar5 = (long)iVar2;
          if (bVar1 == 0) break;
          uVar6 = ~(uint)(0x85ffffffff >> ((ulong)bVar1 & 0x3f)) & 1;
          if (0x27 < bVar1) {
            uVar6 = 1;
          }
          uVar6 = uVar6 ^ 1;
          if (bVar1 == 0x7f) {
            uVar6 = 1;
          }
          if ((uVar6 != 0) || (bVar1 == 0x5c)) {
            iVar2 = iVar2 + 1;
            *(undefined1 *)(lVar3 + lVar5) = 0x5c;
          }
          *(byte *)(lVar3 + iVar2) = bVar1;
          pbVar4 = pbVar4 + 1;
          iVar2 = iVar2 + 1;
        }
        *(undefined1 *)(lVar3 + lVar5) = 0;
      }
      (*(code *)PTR_free_00161b20)(local_10);
    }
    else {
      lVar3 = 0;
    }
  }
  return lVar3;
}

