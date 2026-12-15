// 功能：功能未能确认；可见对 QAbstractConcatenable::appendLatin1To、memcpy 的调用。
// rea decompile_all
// name: FUN_002533ac
// address: 0x2533ac
// body: available
// range: 0x2533ac-0x2534af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2534ac to 0x253340 FUN_00253340 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002533ac(undefined8 *param_1,long *param_2)

{
  void *__dest;
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  undefined2 *puVar7;
  long lVar8;
  size_t __n;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar9 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)*puVar9;
  puVar11 = (undefined8 *)*puVar10;
  piVar4 = (int *)*puVar11;
  iVar1 = *piVar4;
  QAbstractConcatenable::appendLatin1To(*(char **)(piVar4 + 2),iVar1,(QChar *)*param_2);
  lVar6 = *(long *)puVar11[1];
  __dest = (void *)(*param_2 + (long)iVar1 * 2);
  lVar8 = *(long *)(lVar6 + 0x10);
  iVar1 = *(int *)(lVar6 + 4);
  *param_2 = (long)__dest;
  __n = (long)iVar1 * 2;
  memcpy(__dest,(void *)(lVar6 + lVar8),__n);
  uVar5 = puVar10[1];
  *param_2 = *param_2 + __n;
  FUN_00253340(uVar5,param_2);
  lVar8 = puVar9[1];
  local_20 = 0x33003200310030;
  uStack_18 = 0x37003600350034;
  local_10 = 0x62006100390038;
  uStack_8 = 0x66006500640063;
  lVar6 = 0;
  do {
    uVar3 = *(undefined2 *)((long)&local_20 + ((ulong)*(byte *)(lVar8 + lVar6) & 0xf) * 2);
    puVar7 = (undefined2 *)*param_2;
    *param_2 = (long)(puVar7 + 1);
    *puVar7 = uVar3;
    bVar2 = *(byte *)(lVar8 + lVar6);
    lVar6 = lVar6 + 1;
    *param_2 = (long)(puVar7 + 2);
    puVar7[1] = *(undefined2 *)((long)&local_20 + (ulong)(bVar2 >> 4) * 2);
  } while (lVar6 != 8);
  FUN_00253340(param_1[1],param_2);
  return;
}

