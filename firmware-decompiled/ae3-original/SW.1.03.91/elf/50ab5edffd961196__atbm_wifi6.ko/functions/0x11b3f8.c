// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0011b3f8
// address: 0x11b3f8
// body: available
// range: 0x11b3f8-0x11b4fb inclusive
// range: 0x11b500-0x11b55b inclusive
// range: 0x11b560-0x11b57b inclusive
// range: 0x11b580-0x11b58b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011b3f8(long *param_1)

{
  int iVar1;
  char cVar2;
  void *__dest;
  long lVar3;
  uint uVar4;
  size_t __n;
  
  _mcount();
  lVar3 = *param_1;
  uVar4 = *(uint *)(lVar3 + 0x40) & 0x10;
  if ((*(uint *)(lVar3 + 0x40) >> 4 & 1) == 0) {
    if ((**(ushort **)(lVar3 + 200) & 0xfc) == 0) {
      iVar1 = *(int *)(lVar3 + 0x78);
      __n = (size_t)iVar1;
      __dest = (void *)atbm_mem_alloc(__n + 0xb,0x2080020);
      memcpy(__dest,*(void **)(*param_1 + 200),__n);
      *(undefined8 *)((long)__dest + (long)iVar1) = 0x2221f4f3f2f109dd;
      *(undefined4 *)((long)__dest + __n + 7) = 0x25242322;
      cVar2 = cfg80211_rx_mgmt(param_1[2] + 0x10,*(undefined4 *)(lVar3 + 0x34),0xffffffa6,__dest,
                               (long)(iVar1 + 0xb),0);
      if (cVar2 == '\0') {
        atbm_mem_free(__dest);
      }
      else {
        lVar3 = param_1[3];
        if (lVar3 != 0) {
          *(long *)(lVar3 + 0x180) = *(long *)(lVar3 + 0x180) + 1;
        }
        uVar4 = 3;
        consume_skb(*param_1);
        atbm_mem_free(__dest);
      }
      return uVar4;
    }
    cVar2 = cfg80211_rx_mgmt(param_1[2] + 0x10,*(undefined4 *)(lVar3 + 0x34),0xffffffa6,
                             *(ushort **)(lVar3 + 200),*(undefined4 *)(lVar3 + 0x78),0);
    if (cVar2 != '\0') {
      lVar3 = param_1[3];
      if (lVar3 != 0) {
        *(long *)(lVar3 + 0x180) = *(long *)(lVar3 + 0x180) + 1;
      }
      consume_skb(*param_1);
      return 3;
    }
  }
  return 0;
}

