// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00441910
// address: 0x441910
// body: available
// range: 0x441910-0x441a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x441a3c to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00441910(undefined8 param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  long lVar4;
  size_t sVar5;
  ushort uVar6;
  ulong uVar7;
  
  FUN_00440eb8(param_1,0xd);
  puVar3 = (undefined1 *)FUN_00417188(param_1,2);
  FUN_00440fc8(param_1,*param_2 + 0x428,6);
  if ((param_3 == 0) || (iVar2 = *(int *)(param_3 + 0x28), iVar2 == 0)) {
    uVar6 = *(ushort *)(*param_2 + 0x468) & 0x1188;
    if (*(ushort *)(*param_2 + 0x468) == 0) {
      uVar6 = 0x1188;
    }
  }
  else if (iVar2 == 3) {
    uVar6 = 0x80;
  }
  else if (iVar2 == 5) {
    uVar6 = 0x1000;
  }
  else {
    uVar6 = 0;
    if (iVar2 - 1U < 2) {
      uVar6 = 0x108;
    }
  }
  FUN_00440f10(param_1,uVar6);
  FUN_00440fc8(param_1,*param_2 + 0x3f0,8);
  FUN_00440eb8(param_1,*(undefined1 *)(*param_2 + 0x420));
  for (uVar7 = 0; lVar4 = *param_2, uVar7 < *(ulong *)(lVar4 + 0x420); uVar7 = uVar7 + 1) {
    FUN_00440fc8(param_1,lVar4 + (uVar7 + 0x7f) * 8,8);
  }
  if (*(char **)(lVar4 + 0x430) == (char *)0x0) {
    sVar5 = 0;
  }
  else {
    sVar5 = strlen(*(char **)(lVar4 + 0x430));
  }
  FUN_00440f10(param_1,0x1011);
  FUN_00440f10(param_1,sVar5 & 0xffffffff);
  FUN_00440fc8(param_1,*(undefined8 *)(*param_2 + 0x430),sVar5);
  iVar2 = FUN_00417188(param_1,0);
  uVar1 = (iVar2 - (int)puVar3) - 2U & 0xffff;
  *puVar3 = (char)uVar1;
  puVar3[1] = (char)(uVar1 >> 8);
  FUN_004161dc(2,"P2P: * Device Info");
  return;
}

