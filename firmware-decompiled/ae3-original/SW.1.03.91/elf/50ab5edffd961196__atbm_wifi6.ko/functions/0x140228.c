// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: ieee80211_crypto_aes_cmac_decrypt
// address: 0x140228
// body: available
// range: 0x140228-0x14031b inclusive
// range: 0x140320-0x14032f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_crypto_aes_cmac_decrypt(long *param_1)

{
  int iVar1;
  ulong uVar2;
  ushort *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 local_4;
  undefined1 local_3;
  
  uVar6 = 0;
  _mcount();
  lVar4 = *param_1;
  puVar3 = *(ushort **)(lVar4 + 200);
  if ((*puVar3 & 0xc) == 0) {
    uVar6 = 1;
    if (((0x29 < *(uint *)(lVar4 + 0x78)) &&
        (uVar2 = (ulong)*(uint *)(lVar4 + 0x78), *(char *)((long)puVar3 + (uVar2 - 0x12)) == 'L'))
       && (*(char *)((long)puVar3 + (uVar2 - 0x11)) == '\x10')) {
      local_8 = *(undefined1 *)((long)puVar3 + (uVar2 - 9));
      uStack_7 = *(undefined1 *)((long)puVar3 + (uVar2 - 10));
      lVar5 = param_1[4];
      uStack_6 = *(undefined1 *)((long)puVar3 + (uVar2 - 0xb));
      uStack_5 = *(undefined1 *)((long)puVar3 + (uVar2 - 0xc));
      local_4 = *(undefined1 *)((long)puVar3 + (uVar2 - 0xd));
      local_3 = *(undefined1 *)((long)puVar3 + (uVar2 - 0xe));
      iVar1 = memcmp(&local_8,(void *)(lVar5 + 0x38),6);
      if (iVar1 < 1) {
        *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + 1;
      }
      else {
        uVar6 = 0;
        *(uint *)(lVar5 + 0x38) = CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8)));
        *(uint *)(lVar5 + 0x3a) = CONCAT13(local_3,CONCAT12(local_4,CONCAT11(uStack_5,uStack_6)));
        skb_trim(lVar4,*(int *)(lVar4 + 0x78) + -0x12);
      }
    }
  }
  return uVar6;
}

