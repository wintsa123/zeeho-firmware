// 功能：功能未能确认；可见对 _mcount、ieee80211_hdrlen 的调用。
// rea decompile_all
// name: ieee80211_crypto_ccmp_decrypt
// address: 0x13ffd8
// body: available
// range: 0x13ffd8-0x140183 inclusive
// range: 0x140188-0x1401b3 inclusive
// range: 0x1401b8-0x1401d3 inclusive
// range: 0x1401d8-0x140203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_crypto_ccmp_decrypt(long *param_1)

{
  void *__s2;
  void *__s1;
  long lVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 local_4;
  undefined1 local_3;
  
  _mcount();
  lVar8 = *param_1;
  lVar10 = param_1[4];
  uVar2 = **(ushort **)(lVar8 + 200);
  iVar6 = ieee80211_hdrlen(uVar2);
  if (((uVar2 & 0xc) == 8) || (cVar5 = atbm_ieee80211_is_robust_mgmt_frame(lVar8), cVar5 != '\0')) {
    if ((*(int *)(lVar8 + 0x78) + -0x10) - iVar6 < 0 || param_1[3] == 0) {
      return 1;
    }
    lVar9 = (long)(int)param_1[6];
    lVar1 = *(long *)(lVar8 + 200) + (long)iVar6;
    uStack_5 = *(undefined1 *)(lVar1 + 4);
    __s2 = (void *)(lVar10 + lVar9 * 6 + 0x38);
    uStack_6 = *(undefined1 *)(lVar1 + 5);
    uStack_7 = *(undefined1 *)(lVar1 + 6);
    local_8 = *(undefined1 *)(lVar1 + 7);
    local_4 = *(undefined1 *)(lVar1 + 1);
    local_3 = *(undefined1 *)(*(long *)(lVar8 + 200) + (long)iVar6);
    iVar7 = memcmp(&local_8,__s2,6);
    if (iVar7 < 0) {
      iVar7 = memcmp(&local_8,&DAT_00180278,6);
      if (iVar7 != 0) {
        *(int *)(lVar10 + 0x104) = *(int *)(lVar10 + 0x104) + 1;
        printk(&DAT_002be640,atbm_log,&local_8,__s2);
        return 1;
      }
      printk(&DAT_002be658,atbm_log,"ieee80211_crypto_ccmp_decrypt");
    }
    __s1 = (void *)(lVar10 + lVar9 * 6 + 0x9e);
    iVar7 = memcmp(__s1,__s2,6);
    if ((iVar7 == 0) || (iVar7 = memcmp(__s1,&local_8,6), 0 < iVar7)) {
      uVar3 = CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8)));
      uVar4 = CONCAT13(local_3,CONCAT12(local_4,CONCAT11(uStack_5,uStack_6)));
      lVar1 = lVar10 + lVar9 * 6;
      *(undefined4 *)(lVar1 + 0x38) = uVar3;
      *(undefined4 *)(lVar1 + 0x9e) = uVar3;
      *(undefined4 *)(lVar1 + 0x3a) = uVar4;
      *(undefined4 *)(lVar1 + 0xa0) = uVar4;
    }
    iVar7 = memcmp(__s2,&DAT_00180278,6);
    if (iVar7 == 0) {
      lVar10 = lVar10 + lVar9 * 6;
      *(uint *)(lVar10 + 0x9e) = CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8)));
      *(uint *)(lVar10 + 0xa0) = CONCAT13(local_3,CONCAT12(local_4,CONCAT11(uStack_5,uStack_6)));
    }
    skb_trim(lVar8,*(int *)(lVar8 + 0x78) + -8);
    memmove((void *)((long)*(void **)(lVar8 + 200) + 8),*(void **)(lVar8 + 200),(long)iVar6);
    skb_pull(lVar8,8);
  }
  return 0;
}

