// 功能：功能未能确认；可见将 0xffff 写入 plVar1 偏移 0x31 处的操作。
// rea decompile_all
// name: FUN_0046694c
// address: 0x46694c
// body: available
// range: 0x46694c-0x466b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0046694c(long *param_1,undefined4 *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar6;
  
  uVar6 = (undefined4)((ulong)in_stack_ffffffffffffffa8 >> 0x20);
  plVar1 = (long *)FUN_00465d5c();
  if (plVar1 == (long *)0x0) {
    FUN_004161dc(2,"  New STA");
    if (*(int *)((long)param_1 + 0x24) < *(int *)(param_1[2] + 0x54)) {
      plVar1 = (long *)FUN_0041b438(0x1b0);
      if (plVar1 == (long *)0x0) {
        FUN_004161dc(5,"malloc failed");
      }
      else {
        lVar2 = param_1[2];
        *(undefined4 *)(plVar1 + 0x14) = *(undefined4 *)(lVar2 + 0xb8);
        if (((uint)*(undefined8 *)(*param_1 + 0x858) >> 0x17 & 1) == 0) {
          FUN_004161dc(2,
                       "%s: register ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - ap_max_inactivity)"
                       ,"ap_sta_add",*(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
                       *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                       *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5),
                       CONCAT44(uVar6,*(undefined4 *)(lVar2 + 0x358)));
          FUN_0041bba8(*(undefined4 *)(param_1[2] + 0x358),0,&LAB_0046737c,param_1,plVar1);
        }
        *(undefined4 *)(plVar1 + 2) = *param_2;
        *(undefined4 *)((long)plVar1 + 0x12) = *(undefined4 *)((long)param_2 + 2);
        *plVar1 = param_1[5];
        param_1[5] = (long)plVar1;
        *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + 1;
        plVar1[1] = param_1[(ulong)*(byte *)((long)plVar1 + 0x15) + 6];
        param_1[(ulong)*(byte *)((long)plVar1 + 0x15) + 6] = (long)plVar1;
        lVar2 = *param_1;
        for (uVar5 = 0; uVar5 < *(ulong *)(lVar2 + 0x38); uVar5 = uVar5 + 1) {
          plVar4 = *(long **)(*(long *)(lVar2 + 0x40) + uVar5 * 8);
          if ((plVar4 != (long *)0x0 && param_1 != plVar4) &&
             (lVar3 = FUN_00465d5c(plVar4,plVar1 + 2), lVar3 != 0)) {
            FUN_004161dc(2,
                         "%s: disconnect old STA %02x:%02x:%02x:%02x:%02x:%02x association from another BSS %s"
                         ,param_1[2],*(undefined1 *)(lVar3 + 0x10),*(undefined1 *)(lVar3 + 0x11),
                         *(undefined1 *)(lVar3 + 0x12),*(undefined1 *)(lVar3 + 0x13),
                         *(undefined1 *)(lVar3 + 0x14),*(undefined1 *)(lVar3 + 0x15),plVar4[2]);
            FUN_00466704(plVar4,lVar3,lVar3 + 0x10,2);
          }
        }
        *(undefined2 *)(plVar1 + 0x31) = 0xffff;
        plVar1[4] = (long)(plVar1 + 4);
        plVar1[5] = (long)(plVar1 + 4);
      }
    }
    else {
      FUN_004161dc(2,"no more room for new STAs (%d/%d)");
    }
  }
  return plVar1;
}

