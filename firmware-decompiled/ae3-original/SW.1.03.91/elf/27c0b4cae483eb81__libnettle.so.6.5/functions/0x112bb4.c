// 功能：功能未能确认；可见对 nettle_memxor3、nettle_memxor 的调用。
// rea decompile_all
// name: FUN_00112bb4
// address: 0x112bb4
// body: available
// range: 0x112bb4-0x112ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112bb4(long param_1,undefined8 param_2,code *param_3,ulong param_4,long param_5,
                 long param_6)

{
  char cVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auStack_10 [16];
  
  uVar3 = param_4 >> 4;
  if (param_6 == param_5) {
    lVar4 = 0;
    while( true ) {
      if (lVar4 == uVar3 * -0x10) break;
      (*param_3)(param_2,0x10,auStack_10,param_1 + 0x10);
      nettle_memxor3(param_5 - lVar4,param_6 - lVar4,auStack_10,0x10);
      cVar1 = *(char *)(param_1 + 0x1f) + '\x01';
      *(char *)(param_1 + 0x1f) = cVar1;
      if (cVar1 == '\0') {
        pcVar2 = (char *)(param_1 + 0x1e);
        do {
          cVar1 = *pcVar2;
          *pcVar2 = cVar1 + '\x01';
          if ((char)(cVar1 + '\x01') != '\0') break;
          pcVar2 = pcVar2 + -1;
        } while (pcVar2 != (char *)(param_1 + 0x1b));
      }
      lVar4 = lVar4 + -0x10;
    }
  }
  else {
    lVar4 = 0;
    while( true ) {
      if (lVar4 == uVar3 * -0x10) break;
      (*param_3)(param_2,0x10,param_5 - lVar4,param_1 + 0x10);
      nettle_memxor(param_5 - lVar4,param_6 - lVar4,0x10);
      cVar1 = *(char *)(param_1 + 0x1f) + '\x01';
      *(char *)(param_1 + 0x1f) = cVar1;
      if (cVar1 == '\0') {
        pcVar2 = (char *)(param_1 + 0x1e);
        do {
          cVar1 = *pcVar2;
          *pcVar2 = cVar1 + '\x01';
          if ((char)(cVar1 + '\x01') != '\0') break;
          pcVar2 = pcVar2 + -1;
        } while (pcVar2 != (char *)(param_1 + 0x1b));
      }
      lVar4 = lVar4 + -0x10;
    }
  }
  if (param_4 + lVar4 != 0) {
    (*param_3)(param_2,0x10,auStack_10,param_1 + 0x10);
    nettle_memxor3(param_5 + uVar3 * 0x10,param_6 + uVar3 * 0x10,auStack_10,param_4 + lVar4);
    cVar1 = *(char *)(param_1 + 0x1f) + '\x01';
    *(char *)(param_1 + 0x1f) = cVar1;
    if (cVar1 == '\0') {
      pcVar2 = (char *)(param_1 + 0x1e);
      do {
        cVar1 = *pcVar2;
        *pcVar2 = cVar1 + '\x01';
        if ((char)(cVar1 + '\x01') != '\0') {
          return;
        }
        pcVar2 = pcVar2 + -1;
      } while (pcVar2 != (char *)(param_1 + 0x1b));
    }
  }
  return;
}

