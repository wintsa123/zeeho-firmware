// 功能：功能未能确认；可见对 QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_002ff990
// address: 0x2ff990
// body: available
// range: 0x2ff990-0x2ffae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ff9d8 to 0x1ad1e0 <EXTERNAL>::QUrl::operator= (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ff990(long *param_1,ulong *param_2,QUrl *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  
  if ((param_1[5] == 0) && (lVar6 = FUN_002ff8f4(), lVar6 != 0)) {
    QUrl::operator=((QUrl *)(lVar6 + 0x20),param_3);
    return;
  }
  piVar7 = (int *)param_1[4];
  if ((piVar7 == (int *)0x0) || (iVar1 = piVar7[1], iVar1 == *piVar7)) {
    puVar9 = operator_new(0x30);
    FUN_002dfc8c(puVar9,param_2);
    QUrl::QUrl((QUrl *)(puVar9 + 4),param_3);
    puVar9[5] = param_1[3];
    param_1[3] = (long)puVar9;
  }
  else {
    lVar10 = *(long *)(piVar7 + 2);
    piVar7[1] = iVar1 + 1;
    lVar6 = (long)iVar1 * 0x28;
    puVar9 = (ulong *)(lVar10 + lVar6);
    *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(*param_2 + 4);
    uVar4 = FUN_002dfc18(param_2);
    *(undefined4 *)((long)puVar9 + 0xc) = uVar4;
    puVar9[3] = *param_2;
    FUN_001b9930();
    *(ulong *)(lVar10 + lVar6) = *(ulong *)(lVar10 + lVar6) | 1;
    QUrl::operator=((QUrl *)(puVar9 + 4),param_3);
  }
  uVar5 = FUN_002dfc18(param_2);
  if ((int)param_1[1] <= *(int *)((long)param_1 + 0xc)) {
    FUN_003250ac(param_1,*(ushort *)(param_1 + 2) + 1);
  }
  uVar2 = *(uint *)(param_1 + 1);
  lVar6 = *param_1;
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar5 / uVar2;
  }
  uVar5 = uVar5 - uVar3 * uVar2;
  uVar8 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
  *puVar9 = *(ulong *)(lVar6 + uVar8) | *puVar9 & 3;
  *(ulong **)(lVar6 + uVar8) = puVar9;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  return;
}

