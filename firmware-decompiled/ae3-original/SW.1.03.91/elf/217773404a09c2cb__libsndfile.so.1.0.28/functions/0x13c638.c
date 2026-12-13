// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0013c638
// address: 0x13c638
// body: available
// range: 0x13c638-0x13c783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013c638(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  
  if (*(long *)(param_1 + 0x3080) == 0) {
    if (param_2 < 0x19) {
      if (*(int *)(param_1 + 0x121c) == 0x30) {
        uVar2 = 0x18;
      }
      else {
        piVar3 = calloc(1,300);
        if (piVar3 == (int *)0x0) {
          uVar2 = 0x11;
        }
        else {
          *(int **)(param_1 + 0x3080) = piVar3;
          *piVar3 = param_2;
          FUN_0013c590();
          iVar1 = *(int *)(param_1 + 0x121c);
          if (iVar1 == 0x10) {
            *(undefined1 **)(param_1 + 0x30c8) = &LAB_0013c4c4;
            *(code **)(param_1 + 0x30d0) = FUN_0013c434;
            *(undefined1 **)(param_1 + 0x30d8) = &LAB_0013c348;
            *(undefined1 **)(param_1 + 0x30e0) = &LAB_0013c258;
          }
          else if (iVar1 == 0x20) {
            *(undefined1 **)(param_1 + 0x30e8) = &LAB_0013bc68;
            *(code **)(param_1 + 0x30f0) = FUN_0013bbd8;
            *(undefined1 **)(param_1 + 0x30f8) = &LAB_0013be98;
            *(undefined1 **)(param_1 + 0x3100) = &LAB_0013bd9c;
          }
          *(code **)(param_1 + 0x3128) = FUN_0013bd2c;
          *(code **)(param_1 + 0x3108) = FUN_0013c5dc;
          *(undefined1 **)(param_1 + 0x3120) = &LAB_0013b8fc;
          if (iVar1 == 0x10) {
            uVar2 = FUN_0012d924(param_1);
            *(undefined8 *)(param_1 + 0x2fb8) = uVar2;
            FUN_0013c590(piVar3);
          }
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 0x8b;
    }
  }
  else {
    FUN_0012b2d0(param_1,"*** psf->codec_data is not NULL.\n");
    uVar2 = 0x1e;
  }
  return uVar2;
}

