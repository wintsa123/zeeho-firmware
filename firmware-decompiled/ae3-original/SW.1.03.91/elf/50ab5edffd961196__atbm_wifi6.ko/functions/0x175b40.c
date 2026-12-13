// 功能：功能未能确认；可见对 _mcount、strlen 的调用。
// rea decompile_all
// name: FUN_00175b40
// address: 0x175b40
// body: available
// range: 0x175b40-0x175cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00175b40(long param_1,long param_2)

{
  char *__s;
  long lVar1;
  char cVar2;
  size_t sVar3;
  void *__dest;
  undefined8 uVar4;
  uint uVar5;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  __s = (char *)(param_2 + 8);
  sVar3 = strlen(__s);
  printk(&DAT_002c54e8,atbm_log,sVar3 & 0xffffffff);
  uVar5 = (uint)sVar3;
  if (uVar5 == 0) {
    __dest = (void *)0x0;
    atbm_set_special_oui(*(undefined8 *)(param_1 + 0x1d90),&DAT_002c5518,4);
  }
  else {
    if (0xff < uVar5) {
      return 0xffffffea;
    }
    __dest = (void *)atbm_mem_zalloc((long)(int)uVar5,0x24000c0);
    if (__dest == (void *)0x0) {
      return 0xffffffea;
    }
    memcpy(__dest,__s,(long)(int)uVar5);
    atbm_set_special_oui(*(undefined8 *)(param_1 + 0x1d90),__s,sVar3 & 0xffffffff);
  }
  lVar1 = param_1 + 0x880;
  if (*(int *)(param_1 + 0x14f0) == 2) {
    cVar2 = ieee80211_ap_update_special_probe_request(lVar1,__dest,(long)(int)uVar5);
joined_r0x00175c88:
    if (cVar2 != '\0') {
      uVar4 = 0;
      goto LAB_00175c0c;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x14f0) != 3) || (*(long *)(param_1 + 0xd00) == 0)) {
      uVar4 = 0;
      goto LAB_00175c0c;
    }
    cVar2 = ieee80211_ap_update_special_beacon(lVar1,__dest,(long)(int)uVar5);
    if (cVar2 != '\0') {
      cVar2 = ieee80211_ap_update_special_probe_response(lVar1,__dest,(long)(int)uVar5);
      goto joined_r0x00175c88;
    }
  }
  uVar4 = 0xffffffa1;
LAB_00175c0c:
  if (__dest == (void *)0x0) {
    return uVar4;
  }
  atbm_mem_free(__dest);
  return uVar4;
}

