// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: QGlyphRun::positions
// address: 0x2cd634
// body: available
// range: 0x2cd634-0x2cd767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGlyphRun::positions() const */

void QGlyphRun::positions(void)

{
  int iVar1;
  char cVar2;
  long *in_x0;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *in_x8;
  undefined8 *local_8;
  
  lVar3 = *in_x0;
  if (*(long *)(lVar3 + 0x58) == *(long *)(lVar3 + 0x10) + *(long *)(*(long *)(lVar3 + 0x10) + 0x10)
     ) {
    FUN_001fb070();
  }
  else {
    iVar1 = *(int *)(lVar3 + 0x60);
    if (iVar1 < 1) {
      local_8 = &QArrayData::shared_null;
    }
    else {
      local_8 = (undefined8 *)FUN_001fb05c((long)iVar1,0);
      lVar3 = local_8[2];
      *(int *)((long)local_8 + 4) = iVar1;
      for (puVar4 = (undefined8 *)((long)local_8 + lVar3);
          puVar4 != (undefined8 *)((long)local_8 + lVar3 + (long)iVar1 * 0x10); puVar4 = puVar4 + 2)
      {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
        }
      }
    }
    cVar2 = FUN_001f4c20(local_8);
    if (cVar2 != '\0') {
      if ((*(uint *)(local_8 + 1) & 0x7fffffff) == 0) {
        local_8 = (undefined8 *)FUN_001fb05c(0,2);
      }
      else {
        FUN_001fcfb8(&local_8,*(undefined4 *)((long)local_8 + 4),*(uint *)(local_8 + 1) & 0x7fffffff
                     ,0);
      }
    }
    memcpy((void *)((long)local_8 + local_8[2]),*(void **)(*in_x0 + 0x58),
           (long)*(int *)(*in_x0 + 0x60) << 4);
    *in_x8 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_001fa600(&local_8);
  }
  return;
}

