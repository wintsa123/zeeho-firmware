// 功能：功能未能确认；可见将 3 写入 *DAT_00151040 的操作。
// rea decompile_all
// name: FUN_00116728
// address: 0x116728
// body: available
// range: 0x116728-0x116963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00116728(short *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  ushort local_4;
  char local_1;
  
  local_1 = '\x01';
  if (*param_1 == 0) {
    FUN_001089ec(&DAT_00151078,100);
    DAT_00151040 = DAT_00151048;
    if (DAT_00151048 == (int *)0x0) {
      FUN_00104ab4("../../os/dev/smux.c",0x188);
    }
    FUN_00104d88(0,"CONNECTING");
    goto LAB_001167c8;
  }
  if (*param_1 == 0x18d) {
    while (local_1 != '\0') {
      iVar2 = FUN_00108958(&DAT_00151078);
      piVar1 = DAT_00151040;
      if (iVar2 != 0) {
        if (*DAT_00151040 == 0) {
          FUN_00119df4(4);
          FUN_00119b10(&DAT_00129aa0,4,0);
        }
        else if (*DAT_00151040 == 1) {
          local_4 = (short)DAT_00151040[0x10b] << 8 | *(ushort *)(DAT_00151040 + 0x10b) >> 8;
          FUN_00119df4(2);
          FUN_00119b10(&local_4,2,1);
        }
        else {
          DAT_00151040[0x114] = DAT_00151040[0x114] + 1;
          if (0x1e < piVar1[0x114]) {
            *DAT_00151040 = 3;
            FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129a78,&DAT_00129a70);
            FUN_00105fdc("smux link lost!\n");
            FUN_00104d88(0xffffffff,"FAILED");
          }
        }
        FUN_0010899c(&DAT_00151078);
      }
      if (param_2 == -0x7d) {
        FUN_00108a1c(&DAT_00151078);
      }
LAB_001167c8:
      local_1 = '\0';
      *param_1 = 0x18d;
    }
    uVar3 = 1;
  }
  else {
    *param_1 = 0;
    uVar3 = 3;
  }
  return uVar3;
}

