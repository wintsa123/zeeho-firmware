// 功能：功能未能确认；可见将 3 写入 *DAT_001479b0 的操作。
// rea decompile_all
// name: FUN_00115b0c
// address: 0x115b0c
// body: available
// range: 0x115b0c-0x115cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115b0c(short *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  bVar1 = true;
  if (*param_1 == 0) {
    FUN_001089ec(&DAT_00151098,100);
    DAT_001479b0 = DAT_001479b8;
    if (DAT_001479b8 == (int *)0x0) {
      FUN_00104ab4("../../os/dev/ethos.c",0x1c0);
    }
    FUN_00104d88(0,"CONNECTING");
    goto LAB_00115bac;
  }
  if (*param_1 == 0x1c5) {
    while (bVar1) {
      iVar3 = FUN_00108958(&DAT_00151098);
      piVar2 = DAT_001479b0;
      if (iVar3 != 0) {
        if (*DAT_001479b0 == 0) {
          FUN_001085cc(&DAT_001299c8,4,0);
        }
        else if (*DAT_001479b0 == 1) {
          FUN_001085cc(DAT_001479b0 + 0x20b,6,2);
        }
        else {
          DAT_001479b0[0x218] = DAT_001479b0[0x218] + 1;
          if (0x1e < piVar2[0x218]) {
            *DAT_001479b0 = 3;
            FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129970,"Ethos");
            FUN_00105fdc("ethos link lost!\n");
            FUN_00104d88(0xffffffff,"FAILED");
          }
        }
        FUN_0010899c(&DAT_00151098);
      }
      if (param_2 == -0x7d) {
        FUN_00108a1c(&DAT_00151098);
      }
LAB_00115bac:
      bVar1 = false;
      *param_1 = 0x1c5;
    }
    uVar4 = 1;
  }
  else {
    *param_1 = 0;
    uVar4 = 3;
  }
  return uVar4;
}

