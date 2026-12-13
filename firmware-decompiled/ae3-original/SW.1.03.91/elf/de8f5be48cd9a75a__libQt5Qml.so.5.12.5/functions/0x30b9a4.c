// 功能：功能未能确认；可见调用方 QQmlImports::resolvedCompositeSingletons。
// rea decompile_all
// name: FUN_0030b9a4
// address: 0x30b9a4
// body: available
// range: 0x30b9a4-0x30baf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30badc to 0x30b978 FUN_0030b978 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b9a4(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  lVar5 = *param_3;
  lVar1 = *param_2;
  param_1[2] = 0;
  lVar1 = (lVar5 - lVar1) * 0x20000000 >> 0x20;
  *param_1 = lVar1;
  param_1[1] = 0;
  for (; 0 < lVar1; lVar1 = lVar1 >> 1) {
    puVar2 = operator_new(lVar1 * 0x18,(nothrow_t *)&std::nothrow);
    if (puVar2 != (undefined8 *)0x0) goto LAB_0030ba0c;
  }
  lVar1 = 0;
  puVar2 = (undefined8 *)0x0;
LAB_0030ba0c:
  param_1[1] = lVar1;
  param_1[2] = (long)puVar2;
  if (puVar2 != (undefined8 *)0x0) {
    puVar6 = puVar2 + lVar1 * 3;
    if (puVar6 != puVar2) {
      puVar4 = *(undefined8 **)*param_2;
      *puVar2 = *puVar4;
      *puVar4 = &QArrayData::shared_null;
      puVar2[1] = puVar4[1];
      puVar4[1] = &QArrayData::shared_null;
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar4 + 2);
      *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)puVar4 + 0x14);
      for (puVar3 = puVar2 + 3; puVar6 != puVar3; puVar3 = puVar3 + 3) {
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = puVar3[-3];
          puVar3[1] = puVar3[-2];
          *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar3 + -1);
          puVar3[-3] = &QArrayData::shared_null;
          puVar3[-2] = &QArrayData::shared_null;
          *(undefined4 *)((long)puVar3 + 0x14) = *(undefined4 *)((long)puVar3 + -4);
        }
      }
      FUN_0030b978(puVar4,puVar2 + (((ulong)((long)puVar6 - (long)(puVar2 + 3)) >> 3) *
                                    0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) * 3);
      return;
    }
  }
  return;
}

