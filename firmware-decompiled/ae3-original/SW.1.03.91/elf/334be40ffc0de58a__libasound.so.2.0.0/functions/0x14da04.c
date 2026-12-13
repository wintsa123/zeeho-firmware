// 功能：功能未能确认；可见对 snd_ctl_elem_id_clear、memcpy 的调用。
// rea decompile_all
// name: FUN_0014da04
// address: 0x14da04
// body: available
// range: 0x14da04-0x14db4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014da04(long param_1,int param_2,int param_3,void *param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  uint *puVar4;
  undefined1 auStack_4c [4];
  uint local_48;
  undefined1 auStack_44 [4];
  int local_40 [16];
  
  puVar4 = *(uint **)(param_1 + 0x20);
  if (0x10000 < *puVar4) {
    snd_ctl_elem_id_clear(local_40);
    if (param_3 == 0) {
      local_40[0] = 0;
    }
    else {
      (**(code **)(*(long *)(puVar4 + 0x3c) + 0x10))(puVar4,param_3 + -1,local_40);
      local_40[0] = param_3;
    }
    lVar2 = (**(code **)(*(long *)(puVar4 + 0x3c) + 0x18))(puVar4,local_40);
    if (lVar2 == -1) {
      return 0xfffffffe;
    }
    uVar3 = (**(code **)(*(long *)(puVar4 + 0x3c) + 0x28))
                      (puVar4,lVar2,auStack_4c,&local_48,auStack_44);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    if (param_2 == 0) {
      uVar1 = local_48 >> 4;
    }
    else if (param_2 < 1) {
      uVar1 = local_48 >> 6;
    }
    else {
      uVar1 = local_48 >> 5;
    }
    if ((uVar1 & 1) != 0) {
      if ((local_48 >> 0x1c & 1) != 0) {
        uVar3 = (**(code **)(puVar4 + 0x44))(puVar4,lVar2,param_2,param_3,param_4,param_5);
        return uVar3;
      }
      if (param_2 == 0) {
        uVar1 = *(int *)((long)*(void **)(puVar4 + 0x44) + 4) + 8;
        if (param_5 < uVar1) {
          return 0xfffffff4;
        }
        memcpy(param_4,*(void **)(puVar4 + 0x44),(ulong)uVar1);
        return 0;
      }
    }
  }
  return 0xfffffffa;
}

