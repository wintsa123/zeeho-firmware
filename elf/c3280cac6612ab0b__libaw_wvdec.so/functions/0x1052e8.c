// 功能：功能未能确认；可见对 builtin_strncpy、unpack_init 的调用。
// rea decompile_all
// name: WavpackOpenFileInput
// address: 0x1052e8
// body: available
// range: 0x1052e8-0x1053fb inclusive
// range: 0x105400-0x105443 inclusive
// range: 0x105448-0x1054eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * WavpackOpenFileInput(undefined8 param_1,char *param_2)

{
  int iVar1;
  char *__src;
  
  memset(&wpc,0,0x9d8);
  _DAT_001198a8 = -1;
  DAT_001198a0 = param_1;
  while( true ) {
    iVar1 = FUN_00105150(DAT_001198a0,&DAT_00118f10);
    if (iVar1 == -1) {
      builtin_strncpy(param_2,"not compatible with this version of WavPack file!",0x32);
      return (undefined4 *)0x0;
    }
    if ((DAT_00118f24 != 0) && (_DAT_00118f1c != -1)) {
      _DAT_001198a8 = _DAT_00118f1c;
    }
    iVar1 = unpack_init(&wpc);
    if (iVar1 == 0) break;
    if (DAT_00118f24 != 0) {
      DAT_00118ef4 = (DAT_00118f28 & 3) + 1;
      DAT_00118efc = (uint)DAT_00118fcb;
      DAT_00118f00 = DAT_00118f00 & 0xffffff00 | DAT_00118f28 & 0xff;
      wpc = DAT_00118ef4 * 8 - (DAT_00118f28 >> 0xd & 0x1f);
      if ((DAT_00118f28 & 0x80) != 0) {
        wpc = 0x18;
        DAT_00118ef4 = 3;
      }
      if (DAT_00118f04 == 0) {
        if ((DAT_00118f28 & 0x7800000) == 0x7800000) {
          DAT_00118f04 = 0xac44;
        }
        else {
          DAT_00118f04 = *(int *)(sample_rates + (ulong)((DAT_00118f28 & 0x7800000) >> 0x17) * 4);
        }
      }
      if (DAT_00118ef8 == 0) {
        DAT_00118f08 = 3;
        if ((DAT_00118f28 & 4) != 0) {
          DAT_00118f08 = 4;
        }
        DAT_00118ef8 = 2;
        if ((DAT_00118f28 & 4) != 0) {
          DAT_00118ef8 = 1;
        }
      }
      if ((DAT_00118f28 >> 0xc & 1) == 0) {
        DAT_001198bc = ((DAT_00118f28 & 4) == 0) + 1;
      }
      return &wpc;
    }
  }
  __src = &DAT_00119850;
  if (DAT_00119850 == '\0') {
    __src = "not compatible with this version of WavPack file!";
  }
  strcpy(param_2,__src);
  return (undefined4 *)0x0;
}

