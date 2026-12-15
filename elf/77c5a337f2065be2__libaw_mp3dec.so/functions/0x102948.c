// 功能：功能未能确认；可见对 calloc、AwMP3InitDecoder 的调用。
// rea decompile_all
// name: mp3DecInit
// address: 0x102948
// body: available
// range: 0x102948-0x102a0b inclusive
// range: 0x102a10-0x102a2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mp3DecInit(long *param_1)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  pvVar1 = calloc(0xa8,1);
  if (pvVar1 != (void *)0x0) {
    *(void **)param_1[2] = pvVar1;
    lVar2 = AwMP3InitDecoder();
    *(long *)((long)pvVar1 + 0x60) = lVar2;
    if (lVar2 != 0) {
      layerI_IIDecInit();
      lVar3 = *(long *)((long)pvVar1 + 0x60);
      lVar2 = *param_1;
      lVar4 = param_1[2];
      *(long *)(lVar3 + 0x810) = lVar2;
      *(long *)(lVar3 + 0x1060) = lVar3 + 0x858;
      *(undefined4 *)(lVar3 + 0x1068) = 0;
      *(undefined4 *)(lVar3 + 0x106c) = 0;
      *(undefined4 *)(lVar3 + 0x1070) = 0;
      *(undefined8 *)((long)pvVar1 + 0x38) = 0;
      *(undefined4 *)((long)pvVar1 + 0x40) = 0;
      *(undefined8 *)((long)pvVar1 + 0x44) = 0;
      *(undefined8 *)((long)pvVar1 + 0x4c) = 0;
      *(undefined8 *)((long)pvVar1 + 0x54) = 0;
      *(undefined4 *)((long)pvVar1 + 0x5c) = 0;
      *(undefined2 *)(lVar4 + 0x48) = 0x10;
      lVar3 = *(long *)(lVar2 + 0x60);
      *(void **)(lVar4 + 8) = pvVar1;
      if ((((lVar3 != 0) && (*(long *)(lVar2 + 0x50) != 0)) && (*(long *)(lVar2 + 0x58) != 0)) &&
         (((*(long *)(lVar2 + 0x68) != 0 && (*(long *)(lVar2 + 0x70) != 0)) &&
          (*(long *)(lVar2 + 0x78) != 0)))) {
        return 1;
      }
      printf("(%s),line(%d) : extern read/write api hasn\'t be initialised...\n","AllwinnerAlibs",
             0x35);
    }
  }
  return 0xffffffff;
}

