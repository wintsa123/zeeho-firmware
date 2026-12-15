// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: ieee80211_probereq_get_etf_v2
// address: 0x121c80
// body: available
// range: 0x121c80-0x121e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_probereq_get_etf_v2(undefined8 param_1,long param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *__dest;
  int iVar5;
  long lVar6;
  
  _mcount();
  lVar6 = *(long *)(param_2 + -0xb10);
  lVar2 = __netdev_alloc_skb(0,(*(int *)(lVar6 + 0x5c) + 0x378 + (int)(param_4 + 2)) * 2,0x2080020);
  if (lVar2 != 0) {
    iVar5 = *(int *)(lVar6 + 0x5c);
    *(int *)(lVar2 + 0xb8) = *(int *)(lVar2 + 0xb8) + iVar5;
    *(long *)(lVar2 + 200) = *(long *)(lVar2 + 200) + (long)iVar5;
    puVar3 = (undefined8 *)skb_put(lVar2,0x18);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined2 *)puVar3 = 0x40;
    *(undefined4 *)((long)puVar3 + 4) = 0xffffffff;
    *(undefined2 *)(puVar3 + 1) = 0xffff;
    *(undefined4 *)((long)puVar3 + 10) = *(undefined4 *)(param_2 + 0x130);
    uVar1 = *(undefined4 *)(param_2 + 0x132);
    *(undefined2 *)((long)puVar3 + 0x14) = 0xffff;
    *(undefined4 *)((long)puVar3 + 0xc) = uVar1;
    *(undefined4 *)(puVar3 + 2) = 0xffffffff;
    puVar4 = (undefined1 *)skb_put(lVar2,param_4 + 2 & 0xffffffff);
    __dest = puVar4 + 2;
    *puVar4 = 0;
    puVar4[1] = (char)param_4;
    if (param_3 != (void *)0x0) {
      __dest = memcpy(__dest,param_3,param_4);
    }
    __dest[param_4] = 1;
    __dest[param_4 + 1] = 7;
    __dest[param_4 + 2] = 2;
    __dest[param_4 + 3] = 4;
    __dest[param_4 + 4] = 0xb;
    __dest[param_4 + 5] = 0x16;
    __dest[param_4 + 6] = 0xc;
    __dest[param_4 + 7] = 0x18;
    __dest[param_4 + 9] = 0x32;
    __dest[param_4 + 8] = 0x30;
    __dest[param_4 + 10] = 5;
    iVar5 = 0xc;
    __dest[param_4 + 0xb] = 0x12;
    __dest[param_4 + 0xc] = 0x24;
    __dest[param_4 + 0xd] = 0x48;
    __dest[param_4 + 0xe] = 0x60;
    __dest[param_4 + 0xf] = 0x6c;
    skb_put(lVar2,0x10);
    do {
      puVar4 = (undefined1 *)skb_put(lVar2,0x48);
      *puVar4 = 0xdd;
      iVar5 = iVar5 + -1;
      puVar4[1] = 0x46;
      *(undefined2 *)(puVar4 + 2) = 0xaa00;
      puVar4[4] = 0xbb;
      puVar4[5] = 10;
      puVar4[6] = 0;
      *(undefined4 *)(puVar4 + 8) = DAT_002d0db0;
      *(undefined4 *)(puVar4 + 0xc) = DAT_002d0d90;
    } while (iVar5 != 0);
  }
  return lVar2;
}

