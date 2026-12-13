// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00420d60
// address: 0x420d60
// body: available
// range: 0x420d60-0x420f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x420dc8 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x420e18 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x420eb8 to 0x419a24 FUN_00419a24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x420efc to 0x4158e4 FUN_004158e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00420d60(long param_1,undefined8 param_2,undefined1 *param_3,ulong param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  
  lVar12 = *(long *)(param_1 + 8);
  FUN_00427ff0(2,"RSN: receive pre-auth packet from interface \'%s\'",
               *(undefined8 *)(param_1 + 0x18));
  if (param_4 < 0x12) {
    FUN_00427ff0(2,"RSN: too short pre-auth packet (len=%lu)",param_4);
    return;
  }
  iVar8 = memcmp(param_3,(void *)(lVar12 + 0x1d),6);
  if (iVar8 != 0) {
    uVar2 = param_3[5];
    pcVar11 = "RSN: pre-auth for foreign address %02x:%02x:%02x:%02x:%02x:%02x";
    uVar3 = param_3[4];
    uVar4 = param_3[3];
    uVar5 = param_3[2];
    uVar6 = param_3[1];
    uVar7 = *param_3;
LAB_00420e00:
    FUN_00427ff0(2,pcVar11,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    return;
  }
  puVar1 = param_3 + 6;
  lVar9 = FUN_00418690(lVar12,puVar1);
  if (lVar9 == 0) {
    if ((param_3[0xf] != '\x01') || (lVar9 = FUN_004195e4(lVar12,puVar1), lVar9 == 0)) {
      return;
    }
    *(undefined4 *)(lVar9 + 0x34) = 0x100;
    FUN_00416010(lVar12,lVar9);
    lVar10 = *(long *)(lVar9 + 0x70);
    if (lVar10 == 0) {
      FUN_00419a24(lVar12,lVar9);
      return;
    }
    *(undefined4 *)(lVar10 + 0x110) = 0xffffffff;
    *(undefined4 *)(lVar10 + 0x3c) = 1;
    *(uint *)(lVar10 + 0x104) = *(uint *)(lVar10 + 0x104) | 1;
  }
  else if ((*(uint *)(lVar9 + 0x34) >> 1 & 1) != 0) {
    pcVar11 = "RSN: pre-auth for already association STA %02x:%02x:%02x:%02x:%02x:%02x";
    uVar2 = *(undefined1 *)(lVar9 + 0x15);
    uVar3 = *(undefined1 *)(lVar9 + 0x14);
    uVar4 = *(undefined1 *)(lVar9 + 0x13);
    uVar5 = *(undefined1 *)(lVar9 + 0x12);
    uVar6 = *(undefined1 *)(lVar9 + 0x11);
    uVar7 = *(undefined1 *)(lVar9 + 0x10);
    goto LAB_00420e00;
  }
  *(long *)(lVar9 + 200) = param_1;
  FUN_004158e4(lVar12,puVar1,param_3 + 0xe,param_4 - 0xe);
  return;
}

