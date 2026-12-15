// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004239f0
// address: 0x4239f0
// body: available
// range: 0x4239f0-0x423c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004239f0(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  plVar2 = (long *)*param_1;
  plVar7 = (long *)0x0;
  while (plVar6 = plVar2, plVar6 != (long *)0x0) {
    iVar3 = memcmp((void *)((long)param_2 + 0x6c),(void *)((long)plVar6 + 0x6c),6);
    if (iVar3 == 0) {
      if (((plVar6[0xb] == param_2[0xb]) &&
          (iVar3 = FUN_0041b498(plVar6 + 3,param_2 + 3), iVar3 == 0)) &&
         (iVar3 = FUN_0041b498(plVar6 + 1,param_2 + 1,0x10), iVar3 == 0)) {
        FUN_004161dc(2,"WPA: reusing previous PMKSA entry");
        free(param_2);
        return plVar6;
      }
      if (plVar7 == (long *)0x0) {
        *param_1 = *plVar6;
      }
      else {
        *plVar7 = *plVar6;
      }
      FUN_004161dc(2,
                   "RSN: Replace PMKSA entry for the current AP and any PMKSA cache entry that was based on the old PMK"
                  );
      if ((int)plVar6[0x11] == 0) {
        FUN_004238d4(param_1,param_2[0x10],plVar6 + 3,plVar6[0xb]);
      }
      FUN_00423648(param_1,plVar6,1);
      break;
    }
    plVar7 = plVar6;
    plVar2 = (long *)*plVar6;
  }
  if ((0x1f < (int)param_1[1]) && (puVar4 = (undefined8 *)*param_1, puVar4 != (undefined8 *)0x0)) {
    puVar8 = (undefined8 *)*puVar4;
    if (*(undefined8 **)(param_1[2] + 0x330) == puVar4) {
      if (puVar8 == (undefined8 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *puVar8;
      }
      **(undefined8 **)(param_1[2] + 0x330) = uVar5;
      puVar4 = puVar8;
      if (puVar8 == (undefined8 *)0x0) goto LAB_00423b54;
    }
    else {
      *param_1 = (long)puVar8;
    }
    FUN_004161dc(2,
                 "RSN: removed the oldest idle PMKSA cache entry (for %02x:%02x:%02x:%02x:%02x:%02x) to make room for new one"
                 ,*(undefined1 *)((long)puVar4 + 0x6c),*(undefined1 *)((long)puVar4 + 0x6d),
                 *(undefined1 *)((long)puVar4 + 0x6e),*(undefined1 *)((long)puVar4 + 0x6f),
                 *(undefined1 *)(puVar4 + 0xe),*(undefined1 *)((long)puVar4 + 0x71));
    FUN_00423648(param_1,puVar4,0);
  }
LAB_00423b54:
  plVar2 = (long *)*param_1;
  plVar7 = (long *)0x0;
  while ((plVar6 = plVar2, plVar6 != (long *)0x0 && (plVar6[0xc] <= param_2[0xc]))) {
    plVar7 = plVar6;
    plVar2 = (long *)*plVar6;
  }
  if (plVar7 == (long *)0x0) {
    *param_2 = *param_1;
    *param_1 = (long)param_2;
    FUN_00423764(param_1);
  }
  else {
    *param_2 = *plVar7;
    *plVar7 = (long)param_2;
  }
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  FUN_004161dc(2,"RSN: Added PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x network_ctx=%p",
               *(undefined1 *)((long)param_2 + 0x6c),*(undefined1 *)((long)param_2 + 0x6d),
               *(undefined1 *)((long)param_2 + 0x6e),*(undefined1 *)((long)param_2 + 0x6f),
               (char)param_2[0xe],*(undefined1 *)((long)param_2 + 0x71),param_2[0x10]);
  lVar1 = (long)param_2 + 0x72;
  if ((*(byte *)((long)param_2 + 0x74) & 1) == 0) {
    lVar1 = 0;
  }
  (*(code *)(*(undefined8 **)(param_1[2] + 0x370))[0xc])
            (**(undefined8 **)(param_1[2] + 0x370),param_2[0x10],(void *)((long)param_2 + 0x6c),
             param_2 + 1,lVar1,param_2 + 3,param_2[0xb]);
  return param_2;
}

