// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5e 处的操作。
// rea decompile_all
// name: FUN_00445300
// address: 0x445300
// body: available
// range: 0x445300-0x4454eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4453a8 to 0x43e598 FUN_0043e598 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x445440 to 0x41711c FUN_0041711c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00445300(long *param_1,int param_2,undefined4 *param_3,undefined1 param_4,long param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar1 = 0x3a0;
  if (param_2 < 0xdb61) {
    uVar1 = 0x578;
  }
  if (uVar1 < *(ulong *)(param_5 + 8)) {
    FUN_004384a0(param_1,"SD response long enough to require fragmentation");
    if (param_1[0x5b] != 0) {
      FUN_004384a0(param_1,"Drop previous SD response");
      FUN_0041711c(param_1[0x5b]);
    }
    lVar5 = FUN_004171fc(param_5);
    param_1[0x5b] = lVar5;
    if (lVar5 == 0) {
      FUN_0043e598(param_1,"Failed to allocate SD response fragmentation area");
      return;
    }
    *(undefined4 *)(param_1 + 0x5c) = *param_3;
    *(undefined4 *)((long)param_1 + 0x2e2) = *(undefined4 *)((long)param_3 + 2);
    *(undefined1 *)((long)param_1 + 0x2e6) = param_4;
    param_1[0x5d] = 0;
    *(undefined1 *)(param_1 + 0x5e) = 0;
    lVar6 = FUN_00495884(param_4,0,1,100);
    if (lVar6 == 0) {
      return;
    }
    FUN_00495904();
    uVar8 = 200;
  }
  else {
    FUN_004384a0(param_1,"SD response fits in initial response");
    lVar5 = param_1[0x5a];
    lVar6 = FUN_00495884(param_4,0,0,*(long *)(param_5 + 8) + 100);
    if (lVar6 == 0) {
      return;
    }
    uVar8 = FUN_00495a9c(lVar6,0xffffdddd);
    puVar7 = (undefined4 *)FUN_00417188(lVar6,4);
    *puVar7 = 0x99a6f50;
    FUN_00444c38(lVar6,(short)lVar5);
    if (*(long *)(param_5 + 0x10) != 0) {
      FUN_00444d24(lVar6,*(long *)(param_5 + 0x10),*(undefined8 *)(param_5 + 8));
    }
    FUN_00495ac4(lVar6,uVar8);
    FUN_00495904(lVar6);
    uVar8 = 0;
  }
  uVar2 = *(undefined8 *)(lVar6 + 8);
  uVar3 = *(undefined8 *)(lVar6 + 0x10);
  *(undefined4 *)(param_1 + 0x55) = 0;
  iVar4 = FUN_0043d330(param_1,param_2,param_3,*param_1 + 0x428,*param_1 + 0x428,uVar3,uVar2,uVar8);
  if (iVar4 < 0) {
    FUN_004384a0(param_1,"Failed to send Action frame");
  }
  FUN_0041711c(lVar6);
  return;
}

