// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0045c4ec
// address: 0x45c4ec
// body: available
// range: 0x45c4ec-0x45c623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0045c4ec(long param_1,undefined4 param_2,int param_3)

{
  size_t __n;
  undefined8 *puVar1;
  void *__src;
  long lVar2;
  void *__dest;
  char *pcVar3;
  code *pcVar4;
  size_t local_8;
  
  puVar1 = (undefined8 *)FUN_0045c114();
  if (puVar1 == (undefined8 *)0x0) {
    FUN_004161dc(4,"EAP: buildIdentity: configuration was not available");
  }
  else {
    if (((*(long *)(param_1 + 0x78) == 0) ||
        (pcVar4 = *(code **)(*(long *)(param_1 + 0x78) + 0x58), pcVar4 == (code *)0x0)) ||
       (__src = (void *)(*pcVar4)(param_1,*(undefined8 *)(param_1 + 0x98),&local_8),
       __src == (void *)0x0)) {
      if ((param_3 == 0) && (__src = (void *)puVar1[2], __src != (void *)0x0)) {
        local_8 = puVar1[3];
        pcVar3 = "EAP: using anonymous identity";
      }
      else {
        __src = (void *)*puVar1;
        local_8 = puVar1[1];
        pcVar3 = "EAP: using real identity";
      }
    }
    else {
      pcVar3 = "EAP: using method re-auth identity";
    }
    FUN_00416304(2,pcVar3,__src,local_8);
    if (puVar1[0x1f] == 0) {
      if (__src != (void *)0x0) {
        lVar2 = FUN_00494d30(0,1,local_8,2,param_2);
        __n = local_8;
        if (lVar2 == 0) {
          return 0;
        }
        __dest = (void *)FUN_00417188(lVar2,local_8);
        memcpy(__dest,__src,__n);
        return lVar2;
      }
      FUN_004161dc(4,"EAP: buildIdentity: identity configuration was not available");
      FUN_0045c454(param_1);
    }
  }
  return 0;
}

