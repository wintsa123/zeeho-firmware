// 功能：功能未能确认；可见对 _mcount、mmc_pwrseq_pre_power_on 的调用。
// rea decompile_all
// name: FUN_00103f78
// address: 0x103f78
// body: available
// range: 0x103f78-0x104087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103f78(long param_1,int param_2)

{
  long lVar1;
  undefined1 uVar2;
  int iVar3;
  short sVar4;
  code *pcVar5;
  
  _mcount();
  mmc_pwrseq_pre_power_on(param_1);
  sVar4 = -1;
  if (param_2 != 0) {
    sVar4 = ~(ushort)LZCOUNT(param_2) + 0x20;
  }
  *(short *)(param_1 + 0x344) = sVar4;
  lVar1 = param_1 + 0x340;
  *(undefined1 *)(param_1 + 0x348) = 1;
  mmc_set_initial_state(param_1);
  uVar2 = *(undefined1 *)(param_1 + 0x34b);
  *(undefined1 *)(param_1 + 0x34b) = 0;
  pcVar5 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x40);
  if ((pcVar5 != (code *)0x0) && (iVar3 = (*pcVar5)(param_1,lVar1), iVar3 != 0)) {
    *(undefined1 *)(param_1 + 0x34b) = 1;
    pcVar5 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x40);
    if ((pcVar5 != (code *)0x0) && (iVar3 = (*pcVar5)(param_1,lVar1), iVar3 != 0)) {
      *(undefined1 *)(param_1 + 0x34b) = 2;
      pcVar5 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x40);
      if ((pcVar5 != (code *)0x0) && (iVar3 = (*pcVar5)(param_1,lVar1), iVar3 != 0)) {
        *(undefined1 *)(param_1 + 0x34b) = uVar2;
      }
    }
  }
  msleep(10);
  mmc_pwrseq_post_power_on(param_1);
  *(undefined1 *)(param_1 + 0x348) = 2;
  *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(param_1 + 0x2d8);
  (**(code **)(*(long *)(param_1 + 0x2c0) + 0x18))(param_1,lVar1);
  msleep(10);
  return;
}

