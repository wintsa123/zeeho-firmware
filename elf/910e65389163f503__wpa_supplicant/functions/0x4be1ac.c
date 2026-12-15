// 功能：功能未能确认；可见对 strerror 的调用。
// rea decompile_all
// name: FUN_004be1ac
// address: 0x4be1ac
// body: available
// range: 0x4be1ac-0x4be30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004be1ac(long param_1)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  uint *puVar8;
  long lVar9;
  long local_110;
  long *plStack_108;
  uint local_100 [50];
  char local_38 [52];
  uint local_4;
  
  plVar3 = (long *)FUN_0041b438(0x20);
  if (plVar3 != (long *)0x0) {
    lVar4 = FUN_004aed9c(*(undefined8 *)(param_1 + 0x3d8),0x300,0x20);
    if (lVar4 != 0) {
      local_110 = param_1;
      plStack_108 = plVar3;
      iVar2 = FUN_004ae950(param_1,lVar4,FUN_004be85c,&local_110);
      if (iVar2 == 0) {
        FUN_004161dc(2,"nl80211: Received scan results (%lu BSSes)",plVar3[1]);
        memset(local_100,0,0x100);
        uVar5 = FUN_004afe54(param_1,0x300,0x32);
        iVar2 = FUN_004ae950(param_1,uVar5,&LAB_004be30c,local_100);
        if (iVar2 != 0) {
          return plVar3;
        }
        lVar9 = plVar3[1];
        for (lVar4 = 0; lVar9 != lVar4; lVar4 = lVar4 + 1) {
          puVar8 = *(uint **)(*plVar3 + lVar4 * 8);
          for (lVar6 = 0; (puVar8 != (uint *)0x0 && ((uint)lVar6 < local_4)); lVar6 = lVar6 + 1) {
            if ((local_100[lVar6] == puVar8[3]) && ((*puVar8 >> 1 & 1) != 0)) {
              cVar1 = local_38[lVar6];
              *puVar8 = *puVar8 & 0xfffffffd;
              puVar8[6] = (int)cVar1;
            }
          }
        }
        return plVar3;
      }
      pcVar7 = strerror(-iVar2);
      FUN_004161dc(2,"nl80211: Scan result fetch failed: ret=%d (%s)",iVar2,pcVar7);
    }
    FUN_00497a6c(plVar3);
  }
  return (long *)0x0;
}

