// 功能：功能未能确认；可见对 snprintf、strdup 的调用。
// rea decompile_all
// name: FUN_004456b0
// address: 0x4456b0
// body: available
// range: 0x4456b0-0x4457c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004456b0(long param_1,undefined8 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  char acStack_400 [1024];
  
  iVar2 = snprintf(acStack_400,0x400,"lmsig_%s",*(char **)(param_1 + 0x78));
  if (iVar2 == 0x400) {
    pcVar5 = *(char **)(param_1 + 0x78);
    pcVar4 = "omfile: signature provider name is too long: \'%s\' - signatures disabled";
    uVar3 = 0xfffff448;
  }
  else {
    pcVar5 = strdup(acStack_400);
    *(char **)(param_1 + 0x80) = pcVar5;
    pcVar1 = DAT_00489ad8;
    *(undefined4 *)(param_1 + 0x88) = 1;
    iVar2 = (*pcVar1)("omfile.c",acStack_400);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x90))(param_1 + 0xc0);
      if (iVar2 == 0) {
        (**(code **)(param_1 + 0x98))(*(undefined8 *)(param_1 + 0xc0),param_2);
        dbgprintf("loaded signature provider %s, data instance at %p\n",acStack_400,
                  *(undefined8 *)(param_1 + 0xc0));
        *(undefined1 *)(param_1 + 0xd0) = 1;
        return;
      }
      pcVar4 = "omfile: error constructing signature provider %s dataset - signatures disabled";
      pcVar5 = acStack_400;
      uVar3 = 0xfffff6f0;
    }
    else {
      pcVar4 = "omfile: could not load signature provider \'%s\' - signatures disabled";
      pcVar5 = acStack_400;
      uVar3 = 0xfffffc12;
    }
  }
  (*DAT_00489ac0)(0,uVar3,pcVar4,pcVar5);
  return;
}

