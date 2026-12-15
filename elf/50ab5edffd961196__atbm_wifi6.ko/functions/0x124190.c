// 功能：功能未能确认；可见对 _mcount、__sw_hweight8 的调用。
// rea decompile_all
// name: ieee80211_ie_build_he_cap
// address: 0x124190
// body: available
// range: 0x124190-0x1242cb inclusive
// range: 0x1242d0-0x12431b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * ieee80211_ie_build_he_cap(undefined1 *param_1,long param_2,long param_3)

{
  undefined1 *__dest;
  undefined8 uVar1;
  byte bVar2;
  ulong __n;
  char cVar3;
  byte bVar4;
  undefined1 *puVar5;
  
  _mcount();
  if (param_2 != 0) {
    bVar4 = 4;
    if ((*(byte *)(param_2 + 7) & 8) != 0) {
      bVar4 = 8;
    }
    if ((*(byte *)(param_2 + 7) >> 4 & 1) == 0) {
      cVar3 = *(char *)(param_2 + 0xd);
    }
    else {
      cVar3 = *(char *)(param_2 + 0xd);
      bVar4 = bVar4 + 4;
    }
    if (cVar3 < '\0') {
      bVar2 = *(byte *)(param_2 + 0x1e);
      cVar3 = __sw_hweight8(bVar2 & 0x78);
      if ((long)(ulong)(byte)((char)((byte)(cVar3 * ((bVar2 & 7) + 1) * '\x06' + 7) + 7 >> 3) +
                             bVar4 + 0x14) <= param_3 - (long)param_1) goto LAB_00124268;
    }
    else if ((long)(ulong)(byte)(bVar4 + 0x14) <= param_3 - (long)param_1) {
LAB_00124268:
      *param_1 = 0xff;
      param_1[2] = 0x23;
      __dest = param_1 + 0x14 + bVar4;
      uVar1 = *(undefined8 *)(param_2 + 9);
      *(undefined8 *)(param_1 + 3) = *(undefined8 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0xb) = uVar1;
      param_1[0x13] = *(undefined1 *)(param_2 + 0x11);
      memcpy(param_1 + 0x14,(void *)(param_2 + 0x12),(ulong)bVar4);
      puVar5 = __dest;
      if (*(char *)(param_2 + 0xd) < '\0') {
        cVar3 = __sw_hweight8(*(byte *)(param_2 + 0x1e) & 0x78);
        __n = (ulong)((byte)(cVar3 * ((*(byte *)(param_2 + 0x1e) & 7) + 1) * '\x06' + 7) + 7 >> 3);
        puVar5 = __dest + __n;
        memcpy(__dest,(byte *)(param_2 + 0x1e),__n);
      }
      param_1[1] = ((char)puVar5 - (char)param_1) + -2;
      return puVar5;
    }
  }
  return param_1;
}

