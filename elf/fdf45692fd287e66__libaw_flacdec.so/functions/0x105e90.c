// 功能：功能未能确认；可见对 calloc、AudioFLAC_bitreader_new 的调用。
// rea decompile_all
// name: AudioFLAC_stream_decoder_new
// address: 0x105e90
// body: available
// range: 0x105e90-0x105ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * AudioFLAC_stream_decoder_new(void)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *__ptr;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  
  __ptr = calloc(0x50,1);
  if (__ptr != (undefined8 *)0x0) {
    pvVar3 = calloc(0x1c,1);
    *__ptr = pvVar3;
    if (pvVar3 != (void *)0x0) {
      pvVar4 = calloc(0x1a50,1);
      __ptr[1] = pvVar4;
      if (pvVar4 == (void *)0x0) {
        free(pvVar3);
        free(__ptr);
        return (undefined8 *)0x0;
      }
      uVar5 = AudioFLAC_bitreader_new();
      pvVar3 = (void *)__ptr[1];
      *(undefined8 *)((long)pvVar4 + 0x78) = uVar5;
      lVar8 = *(long *)((long)pvVar3 + 0x78);
      if (lVar8 != 0) {
        *(undefined8 *)((long)pvVar3 + 0x550) = 0x10;
        pvVar4 = malloc(0x40);
        *(void **)((long)pvVar3 + 0x540) = pvVar4;
        puVar6 = (undefined8 *)((long)pvVar3 + 0x80);
        if (pvVar4 != (void *)0x0) {
          do {
            *puVar6 = 0;
            puVar2 = puVar6 + 1;
            puVar6[8] = 0;
            puVar6[0x1e9] = 0;
            puVar6 = puVar2;
          } while ((undefined8 *)((long)pvVar3 + 0xc0) != puVar2);
          *(undefined4 *)((long)pvVar3 + 0x1c0) = 0;
          *(undefined4 *)((long)pvVar3 + 0x1c4) = 0;
          *(undefined4 *)((long)pvVar3 + 0x1dc) = 0;
          uVar7 = 0;
          do {
            uVar1 = (int)uVar7 + 1;
            AudioFLAC_format_entropy_coding_method_partitioned_rice_contents_init
                      (__ptr[1] + uVar7 * 0x18 + 0x100);
            uVar7 = (ulong)uVar1;
          } while (uVar1 != 8);
          *(undefined8 *)(__ptr[1] + 0x70) = 0;
          FUN_001058a8(__ptr);
          *(undefined4 *)*__ptr = 9;
          return __ptr;
        }
        AudioFLAC_bitreader_delete(lVar8);
        pvVar3 = (void *)__ptr[1];
      }
      free(pvVar3);
      free((void *)*__ptr);
    }
    free(__ptr);
  }
  return (undefined8 *)0x0;
}

