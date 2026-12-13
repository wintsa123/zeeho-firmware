// 功能：功能未能确认；可见对 BufferDataCheck、AwMP3FindSyncWord 的调用。
// rea decompile_all
// name: MP3FrameHeaderSync
// address: 0x105c10
// body: available
// range: 0x105c10-0x105cf3 inclusive
// range: 0x105cf8-0x105d0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 MP3FrameHeaderSync(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar3 = *(undefined8 **)(**(long **)(param_1 + 0x10) + 0x60);
  uVar4 = *puVar3;
  do {
    BufferDataCheck(puVar3,0x800);
    if (*(int *)(puVar3 + 0x20e) == 1) {
      return 0xffffffff;
    }
    while (iVar1 = AwMP3FindSyncWord(puVar3[0x20c],*(int *)(puVar3 + 0x20d) + -8), -1 < iVar1) {
      lVar2 = puVar3[0x20c];
      puVar3[0x20c] = lVar2 + iVar1;
      *(int *)(puVar3 + 0x20d) = *(int *)(puVar3 + 0x20d) - iVar1;
      iVar1 = UnpackFrameHeader2(puVar3,uVar4,lVar2 + iVar1);
      if (0 < iVar1) {
        return 0;
      }
      *(int *)(puVar3 + 0x20d) = *(int *)(puVar3 + 0x20d) + -1;
      puVar3[0x20c] = puVar3[0x20c] + 1;
      BufferDataCheck(puVar3,0x800);
      if (*(int *)(puVar3 + 0x20e) == 1) {
        return 0xffffffff;
      }
    }
    iVar1 = *(int *)(puVar3 + 0x20d);
    *(undefined4 *)(puVar3 + 0x20d) = 8;
    puVar3[0x20c] = puVar3[0x20c] + (long)iVar1 + -8;
  } while( true );
}

