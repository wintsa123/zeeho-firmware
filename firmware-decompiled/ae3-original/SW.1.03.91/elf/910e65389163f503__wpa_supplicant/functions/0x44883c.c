// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x442 处的操作。
// rea decompile_all
// name: FUN_0044883c
// address: 0x44883c
// body: available
// range: 0x44883c-0x448a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x448a08 to 0x446474 FUN_00446474 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0044883c(long param_1,undefined1 *param_2,void *param_3,short param_4,int param_5,
            undefined4 param_6,char param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar4 = FUN_004374e0();
  if ((lVar4 != 0) || (lVar4 = FUN_0043759c(param_1,param_2), lVar4 != 0)) {
    if ((*(uint *)(lVar4 + 0x444) & 1) == 0) {
      FUN_004384a0(param_1,
                   "Provision Discovery Request with %02x:%02x:%02x:%02x:%02x:%02x (config methods 0x%x)"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_4);
      if (param_4 == 0 && param_3 == (void *)0x0) {
        return 0xffffffff;
      }
      if (((param_3 != (void *)0x0) && (*(int *)((long)param_3 + 4) == 0xc)) &&
         (*(long *)(param_1 + 0x498) != 0)) {
        *(undefined2 *)((long)param_3 + 0x10) = *(undefined2 *)(*(long *)(param_1 + 0x498) + 0x10);
      }
      *(undefined2 *)(lVar4 + 0x442) = 0;
      FUN_004469c4(param_1);
      uVar2 = *(uint *)(lVar4 + 0x444);
      *(void **)(param_1 + 0x498) = param_3;
      uVar3 = uVar2 | 0x4000;
      if (param_5 == 0) {
        uVar3 = uVar2 & 0xffffbfff;
      }
      *(uint *)(lVar4 + 0x444) = uVar3;
      uVar3 = *(uint *)(param_1 + 8);
      *(short *)(lVar4 + 0x440) = param_4;
      if (1 < uVar3 && uVar3 != 5) {
        FUN_004384a0(param_1,
                     "Busy with other operations; postpone Provision Discovery Request with %02x:%02x:%02x:%02x:%02x:%02x (config methods 0x%x)"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_4);
        return 0;
      }
      *(char *)(param_1 + 0x470) = param_7;
      *(undefined4 *)(param_1 + 0x47c) = param_6;
      if (param_7 != '\0') {
        *(undefined4 *)(param_1 + 0x478) = 0x78;
      }
      cVar1 = *(char *)(lVar4 + 0x21c) + '\x01';
      if (cVar1 == '\0') {
        cVar1 = '\x01';
      }
      *(char *)(lVar4 + 0x21c) = cVar1;
      uVar5 = FUN_00446474(param_1,lVar4,param_5,param_6);
      return uVar5;
    }
  }
  FUN_004384a0(param_1,
               "Provision Discovery Request destination %02x:%02x:%02x:%02x:%02x:%02x not yet known"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  free(param_3);
  return 0xffffffff;
}

