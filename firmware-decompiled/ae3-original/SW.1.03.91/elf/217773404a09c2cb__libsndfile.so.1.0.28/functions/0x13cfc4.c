// 功能：功能未能确认；可见将 8000 写入 param_1 偏移 0x2fc0 处的操作。
// rea decompile_all
// name: FUN_0013cfc4
// address: 0x13cfc4
// body: available
// range: 0x13cfc4-0x13d133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013cfc4(long param_1)

{
  int iVar1;
  void *__s;
  long lVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x121c);
  if (iVar1 == 0x30) {
    uVar3 = 0x18;
  }
  else if ((iVar1 == 0x20) && (*(int *)(param_1 + 0x2fc4) != 1)) {
    uVar3 = 0x22;
  }
  else {
    __s = malloc(0x528);
    if (__s == (void *)0x0) {
      uVar3 = 0x11;
    }
    else {
      *(void **)(param_1 + 0x3080) = __s;
      memset(__s,0,0x528);
      if (iVar1 == 0x20) {
        *(code **)(param_1 + 0x30e8) = FUN_0013ce48;
        *(undefined1 **)(param_1 + 0x30f0) = &LAB_0013cd88;
        *(undefined1 **)(param_1 + 0x30f8) = &LAB_0013ced4;
        *(undefined1 **)(param_1 + 0x3100) = &LAB_0013cc98;
      }
      else {
        FUN_0012b2d0(param_1,"Header-less OKI Dialogic ADPCM encoded file.\n");
        FUN_0012b2d0(param_1,"Setting up for 8kHz, mono, Vox ADPCM.\n");
        *(code **)(param_1 + 0x30c8) = FUN_0013cb38;
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_0013ca78;
        *(undefined1 **)(param_1 + 0x30d8) = &LAB_0013c998;
        *(undefined1 **)(param_1 + 0x30e0) = &LAB_0013c8b4;
      }
      if (*(int *)(param_1 + 0x2fc0) < 1) {
        *(undefined4 *)(param_1 + 0x2fc0) = 8000;
      }
      *(undefined4 *)(param_1 + 0x2fc4) = 1;
      *(undefined4 *)(param_1 + 0x2fd0) = 0;
      *(long *)(param_1 + 0x2fb8) = *(long *)(param_1 + 0x3018) << 1;
      *(code **)(param_1 + 0x3128) = FUN_0013c784;
      lVar2 = FUN_0012eaf4(param_1,0,0);
      if (lVar2 == -1) {
        uVar3 = 0x28;
      }
      else {
        FUN_0013e5e0(__s,1);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

