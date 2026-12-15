// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004386a8
// address: 0x4386a8
// body: available
// range: 0x4386a8-0x438837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x438788 to 0x446474 FUN_00446474 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4387f4 to 0x44694c FUN_0044694c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004386a8(long *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  long *plVar8;
  
  *(undefined4 *)(param_1 + 0x55) = 0;
  if ((char)param_1[0x8e] == '\0') {
    return;
  }
  FUN_004384a0(param_1,"User initiated Provision Discovery Request timeout");
  plVar8 = param_1 + 3;
  plVar7 = (long *)*plVar8;
  if ((int)param_1[0x8f] != 0) {
    *(int *)(param_1 + 0x8f) = (int)param_1[0x8f] + -1;
    while( true ) {
      if (plVar7 == plVar8) {
        return;
      }
      iVar2 = memcmp((void *)((long)param_1 + 0x471),plVar7 + 6,6);
      if ((iVar2 == 0) && ((short)plVar7[0x88] != 0)) break;
      plVar7 = (long *)*plVar7;
    }
    FUN_004384a0(param_1,
                 "Send pending Provision Discovery Request to %02x:%02x:%02x:%02x:%02x:%02x (config methods 0x%x)"
                 ,(char)plVar7[6],*(undefined1 *)((long)plVar7 + 0x31),
                 *(undefined1 *)((long)plVar7 + 0x32),*(undefined1 *)((long)plVar7 + 0x33),
                 *(undefined1 *)((long)plVar7 + 0x34),*(undefined1 *)((long)plVar7 + 0x35),
                 (short)plVar7[0x88]);
    FUN_00446474(param_1,plVar7,*(uint *)((long)plVar7 + 0x444) & 0x4000,
                 *(undefined4 *)((long)param_1 + 0x47c));
    return;
  }
  bVar1 = false;
  for (; plVar7 != plVar8; plVar7 = (long *)*plVar7) {
    iVar2 = memcmp((void *)((long)param_1 + 0x471),plVar7 + 6,6);
    if (((iVar2 == 0) && ((short)plVar7[0x88] != 0)) &&
       ((*(uint *)((long)plVar7 + 0x444) & 0x4000) != 0)) {
      bVar1 = true;
    }
  }
  lVar5 = param_1[0x93];
  if (lVar5 == 0) {
    lVar5 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(lVar5 + 8);
    lVar5 = lVar5 + 0x1a;
  }
  pcVar6 = *(code **)(*param_1 + 0x538);
  if (pcVar6 != (code *)0x0) {
    uVar3 = 3;
    if (!bVar1) {
      uVar3 = 1;
    }
    (*pcVar6)(*(undefined8 *)(*param_1 + 0x4a8),(long)param_1 + 0x471,uVar3,uVar4,lVar5,0);
  }
  FUN_0044694c(param_1);
  return;
}

