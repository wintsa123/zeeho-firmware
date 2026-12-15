// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004368e0
// address: 0x4368e0
// body: available
// range: 0x4368e0-0x436a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4369d0 to 0x433ef4 FUN_00433ef4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004368e0(undefined8 *param_1,char *param_2)

{
  ulong uVar1;
  long lVar2;
  size_t sVar3;
  char *__dest;
  void *pvVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  size_t __n;
  
  pbVar7 = (byte *)*param_1;
  if (pbVar7 == (byte *)0x0) {
    return 0;
  }
  pbVar6 = pbVar7;
  while ((0x3a < *pbVar6 || ((0x400002000000001U >> ((ulong)*pbVar6 & 0x3f) & 1) == 0))) {
    pbVar6 = pbVar6 + 1;
  }
  __n = (long)pbVar6 - (long)pbVar7;
  sVar3 = strlen(param_2);
  lVar2 = DAT_004be058;
  uVar1 = sVar3 + 2 + __n;
  while (*(ulong *)(lVar2 + 0x18) < uVar1) {
    FUN_00435ee4();
  }
  __dest = *(char **)(lVar2 + 8);
  if (pbVar7 != pbVar6) {
    pvVar4 = memcpy(__dest,pbVar7,__n);
    __dest = (char *)((long)pvVar4 + __n + 1);
    *(undefined1 *)((long)pvVar4 + __n) = 0x2f;
  }
  strcpy(__dest,param_2);
  DAT_004bdf10 = (byte *)0x0;
  if (*pbVar6 == 0x25) {
    DAT_004bdf10 = pbVar6 + 1;
    for (pbVar6 = DAT_004bdf10; *pbVar6 != 0x3a && *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
    }
  }
  pbVar7 = pbVar6 + 1;
  if (*pbVar6 != 0x3a) {
    pbVar7 = (byte *)0x0;
  }
  *param_1 = pbVar7;
  uVar5 = FUN_00433ef4(uVar1);
  return uVar5;
}

