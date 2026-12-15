// 功能：功能未能确认；可见对 strdup、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00497b48
// address: 0x497b48
// body: available
// range: 0x497b48-0x497d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00497b48(char *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  byte *__ptr;
  ushort **ppuVar4;
  byte *pbVar5;
  void *__ptr_00;
  byte *pbVar6;
  
  if ((param_1 == (char *)0x0) || (__ptr = (byte *)strdup(param_1), __ptr == (byte *)0x0)) {
    __ptr_00 = (void *)0x0;
  }
  else {
    __ptr_00 = (void *)FUN_0041b438(7);
    if (__ptr_00 != (void *)0x0) {
      pbVar5 = __ptr;
      while (*pbVar5 != 0) {
        ppuVar4 = __ctype_b_loc();
        while (((*ppuVar4)[*pbVar5] & 1) != 0) {
          pbVar5 = pbVar5 + 1;
        }
        if (*pbVar5 == 0) break;
        for (pbVar6 = pbVar5; (bVar1 = *pbVar6, ((*ppuVar4)[bVar1] & 1) == 0 && (bVar1 != 0));
            pbVar6 = pbVar6 + 1) {
        }
        uVar2 = *(undefined1 *)(param_2 + 100);
        *pbVar6 = 0;
        iVar3 = FUN_00497a28(pbVar5,&DAT_004f4d48,uVar2,__ptr_00);
        if ((((iVar3 == 0) &&
             (iVar3 = FUN_00497a28(pbVar5,"disconnect",*(undefined1 *)(param_2 + 0x65),
                                   (long)__ptr_00 + 1), iVar3 == 0)) &&
            (iVar3 = FUN_00497a28(pbVar5,"magic_pkt",*(undefined1 *)(param_2 + 0x66),
                                  (long)__ptr_00 + 2), iVar3 == 0)) &&
           (((iVar3 = FUN_00497a28(pbVar5,"gtk_rekey_failure",*(undefined1 *)(param_2 + 0x67),
                                   (long)__ptr_00 + 3), iVar3 == 0 &&
             (iVar3 = FUN_00497a28(pbVar5,"eap_identity_req",*(undefined1 *)(param_2 + 0x68),
                                   (long)__ptr_00 + 4), iVar3 == 0)) &&
            ((iVar3 = FUN_00497a28(pbVar5,"four_way_handshake",*(undefined1 *)(param_2 + 0x69),
                                   (long)__ptr_00 + 5), iVar3 == 0 &&
             (iVar3 = FUN_00497a28(pbVar5,"rfkill_release",*(undefined1 *)(param_2 + 0x6a),
                                   (long)__ptr_00 + 6), iVar3 == 0)))))) {
          FUN_004161dc(2,"Unknown/unsupported wowlan trigger \'%s\'",pbVar5);
          free(__ptr_00);
          __ptr_00 = (void *)0x0;
          break;
        }
        if (bVar1 == 0) break;
        pbVar5 = pbVar6 + 1;
      }
    }
    free(__ptr);
  }
  return __ptr_00;
}

