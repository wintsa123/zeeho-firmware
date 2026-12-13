// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_00423dd8
// address: 0x423dd8
// body: available
// range: 0x423dd8-0x423eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00423dd8(undefined8 *param_1,long param_2,undefined1 *param_3,int param_4)

{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  
  puVar4 = (undefined8 *)*param_1;
  FUN_004161dc(2,"RSN: Consider %02x:%02x:%02x:%02x:%02x:%02x for OKC",*param_3,param_3[1],
               param_3[2],param_3[3],param_3[4],param_3[5]);
  if (param_2 != 0) {
    for (; puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)*puVar4) {
      if ((puVar4[0x10] == param_2) &&
         ((iVar5 = *(int *)(puVar4 + 0xd), param_4 == 0 ||
          (bVar2 = param_4 == iVar5, iVar5 = param_4, bVar2)))) {
        lVar3 = (long)puVar4 + 0x72;
        uVar1 = puVar4[0xc];
        if ((*(byte *)((long)puVar4 + 0x74) & 1) == 0) {
          lVar3 = 0;
        }
        lVar3 = FUN_00423c48(param_1,puVar4 + 3,puVar4[0xb],0,0,0,param_3,param_1[2] + 0x3dc,
                             puVar4[0x10],iVar5,lVar3);
        if (lVar3 == 0) {
          return 0;
        }
        *(undefined8 *)(lVar3 + 0x60) = uVar1;
        *(undefined4 *)(lVar3 + 0x88) = 1;
        FUN_004161dc(2,
                     "RSN: added opportunistic PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                     *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
        return lVar3;
      }
    }
  }
  return 0;
}

