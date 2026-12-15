// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2fc4 处的操作。
// rea decompile_all
// name: FUN_0010fd6c
// address: 0x10fd6c
// body: available
// range: 0x10fd6c-0x10ff3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0010fd6c(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  long lVar6;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x2fa0) != 0) {
    return 0x90;
  }
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    FUN_0012c820(param_1,&DAT_0014394a,0,&local_c,&local_8,&local_4);
    if (*(long *)(param_1 + 0x3018) != (long)((local_c + 6) * 2)) {
      return 0x682;
    }
    if (local_4 != 0x20000) {
      return 0x683;
    }
    *(undefined4 *)(param_1 + 0x2fc4) = 1;
    if (local_8 < 1) {
      pcVar5 = 
      "HTK Waveform file\n  Sample Count  : %d\n  Sample Period : %d (should be > 0) => Guessed sample rate %d Hz\n"
      ;
      *(undefined4 *)(param_1 + 0x2fc0) = 16000;
    }
    else {
      pcVar5 = "HTK Waveform file\n  Sample Count  : %d\n  Sample Period : %d => %d Hz\n";
      iVar3 = 0;
      if (local_8 != 0) {
        iVar3 = 10000000 / local_8;
      }
      *(int *)(param_1 + 0x2fc0) = iVar3;
    }
    FUN_0012b2d0(param_1,pcVar5);
    *(undefined4 *)(param_1 + 0x2fc8) = 0x100002;
    *(undefined4 *)(param_1 + 0x304c) = 2;
    *(undefined8 *)(param_1 + 0x3030) = 0xc;
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    iVar3 = *(int *)(param_1 + 0x2fc4) << 1;
    *(int *)(param_1 + 0x3048) = iVar3;
    lVar6 = *(long *)(param_1 + 0x3018) + -0xc;
    *(long *)(param_1 + 0x3038) = lVar6;
    if ((*(long *)(param_1 + 0x2fb8) == 0) && (iVar3 != 0)) {
      lVar2 = 0;
      if ((long)iVar3 != 0) {
        lVar2 = lVar6 / (long)iVar3;
      }
      *(long *)(param_1 + 0x2fb8) = lVar2;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x2fc8);
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if ((uVar1 & 0xfff0000) != 0x100000) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    iVar3 = FUN_0010fc64(param_1,0);
    if (iVar3 != 0) {
      return *(undefined4 *)(param_1 + 0x2f88);
    }
    *(code **)(param_1 + 0x3110) = FUN_0010fc64;
  }
  *(undefined1 **)(param_1 + 0x3130) = &LAB_0010fd38;
  *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
  uVar4 = 0;
  if ((uVar1 & 0xffff) == 2) {
    uVar4 = FUN_00133680(param_1);
  }
  return uVar4;
}

