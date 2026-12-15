// 功能：功能未能确认；可见对 cook_AllocateBuffers、Gecko2FreeDecoder 的调用。
// rea decompile_all
// name: Gecko2InitDecoder
// address: 0x107950
// body: available
// range: 0x107950-0x107a33 inclusive
// range: 0x107a38-0x107ab3 inclusive
// range: 0x107ab8-0x107b0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * Gecko2InitDecoder(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                       int param_7,undefined4 *param_8)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((((2 < param_2) || (0x33 < param_3)) || ((param_4 >= 0 && param_6 < 0) != param_4 < 0)) ||
     (4 < param_7 - 2U && param_7 != 0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)cook_AllocateBuffers();
  if (piVar2 == (int *)0x0) {
LAB_00107af4:
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = param_1;
    piVar2[1] = param_2;
    uVar1 = (uint)(param_2 == 2 && 0 < param_7);
    piVar2[2] = param_3;
    piVar2[3] = param_4;
    piVar2[10] = uVar1;
    if (param_2 == 2) {
      if (uVar1 == 0) {
        piVar2[3] = param_4 >> 1;
        piVar2[4] = param_5;
        goto LAB_00107a4c;
      }
      piVar2[4] = param_5;
LAB_001079ec:
      piVar2[5] = param_6;
      piVar2[6] = param_7;
      if (param_1 < 0x101) {
        piVar2[7] = 5;
        piVar2[8] = param_3 + param_6;
        piVar2[9] = 0x20;
        piVar2[0xb] = 0x636e656b;
        piVar2[0xc] = 0x636e656b;
        goto joined_r0x00107adc;
      }
      if (param_1 < 0x201) {
        iVar3 = 0x40;
        piVar2[7] = 6;
      }
      else {
        iVar3 = 0x80;
        piVar2[7] = 7;
      }
      piVar2[8] = param_3 + param_6;
      piVar2[9] = iVar3;
      piVar2[0xb] = 0x636e656b;
      piVar2[0xc] = 0x636e656b;
joined_r0x00107a80:
      if (param_1 == 0x200) {
        piVar2[0xe] = 1;
      }
      else {
        if (param_1 != 0x400) {
          Gecko2FreeDecoder();
          goto LAB_00107af4;
        }
        piVar2[0xe] = 2;
      }
    }
    else {
      piVar2[4] = param_5;
      if (uVar1 != 0) goto LAB_001079ec;
LAB_00107a4c:
      piVar2[7] = 5;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[8] = param_3;
      piVar2[9] = 0x20;
      piVar2[0xb] = 0x636e656b;
      piVar2[0xc] = 0x636e656b;
joined_r0x00107adc:
      if (param_1 != 0x100) goto joined_r0x00107a80;
      piVar2[0xe] = 0;
    }
    *param_8 = 2;
  }
  return piVar2;
}

