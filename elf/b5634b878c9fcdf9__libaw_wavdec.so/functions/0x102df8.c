// 功能：功能未能确认；可见对 calloc、AudioWAVCodecContextInit 的调用。
// rea decompile_all
// name: WAVDecInit
// address: 0x102df8
// body: available
// range: 0x102df8-0x102e83 inclusive
// range: 0x102e88-0x102eaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102e80 to 0x102b30 AudioWAVCodecContextInit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 WAVDecInit(long *param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  
  pvVar3 = calloc(0xc4a0,1);
  if (pvVar3 != (void *)0x0) {
    puVar5 = (undefined8 *)param_1[2];
    lVar1 = *param_1;
    lVar2 = param_1[1];
    *(undefined2 *)(puVar5 + 9) = 0x20;
    *puVar5 = pvVar3;
    puVar5[1] = pvVar3;
    lVar6 = *(long *)(lVar1 + 0x60);
    *(undefined4 *)((long)pvVar3 + 0x3c) = 0;
    *(undefined8 *)((long)pvVar3 + 0xc478) = 0;
    *(undefined4 *)((long)pvVar3 + 0x450) = 0;
    *(undefined4 *)(lVar2 + 0x38) = 0x10;
    if ((((lVar6 != 0) && (*(long *)(lVar1 + 0x50) != 0)) && (*(long *)(lVar1 + 0x58) != 0)) &&
       (((*(long *)(lVar1 + 0x68) != 0 && (*(long *)(lVar1 + 0x70) != 0)) &&
        (*(long *)(lVar1 + 0x78) != 0)))) {
      uVar4 = AudioWAVCodecContextInit((long)pvVar3 + 0x88);
      return uVar4;
    }
    printf("(%s),line(%d) : extern read/write api hasn\'t be initialised...\n","AllwinnerAlibs",
           0x12f);
  }
  return 0xffffffff;
}

