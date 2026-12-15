// 功能：功能未能确认；可见对 snprintf、strdup 的调用。
// rea decompile_all
// name: FUN_0042d5f4
// address: 0x42d5f4
// body: available
// range: 0x42d5f4-0x42d733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042d5f4(long param_1,undefined8 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  char acStack_400 [1024];
  
  iVar1 = snprintf(acStack_400,0x400,"lmcry_%s",*(char **)(param_1 + 0x2a0));
  if (iVar1 == 0x400) {
    iVar1 = -3000;
    (*DAT_00487860)(0,0xfffff448,
                    "queue: crypto provider name is too long: \'%s\' - encryption disabled",
                    *(undefined8 *)(param_1 + 0x2a0));
  }
  else {
    pcVar2 = strdup(acStack_400);
    *(char **)(param_1 + 0x308) = pcVar2;
    *(undefined4 *)(param_1 + 0x2a8) = 3;
    iVar1 = (*DAT_00487878)("queue.c",acStack_400,acStack_400,param_1 + 0x2a8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1 + 0x2b0))(param_1 + 0x300);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(param_1 + 0x2b8))(*(undefined8 *)(param_1 + 0x300),param_2,1);
        if (iVar1 == 0) {
          dbgprintf("loaded crypto provider %s, data instance at %p\n",acStack_400,
                    *(undefined8 *)(param_1 + 0x300));
          *(undefined1 *)(param_1 + 0x298) = 1;
          return 0;
        }
        return iVar1;
      }
      pcVar2 = "queue: error constructing crypto provider %s dataset - encryption disabled";
      uVar3 = 0xfffff6ef;
    }
    else {
      pcVar2 = "queue: could not load crypto provider \'%s\' - encryption disabled";
      uVar3 = 0xfffffc12;
    }
    iVar1 = -0x911;
    (*DAT_00487860)(0,uVar3,pcVar2,acStack_400);
  }
  return iVar1;
}

