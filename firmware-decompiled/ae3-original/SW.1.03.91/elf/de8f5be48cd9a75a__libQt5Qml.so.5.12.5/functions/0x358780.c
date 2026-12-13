// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00358780
// address: 0x358780
// body: available
// range: 0x358780-0x3588cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00358780(long *param_1,undefined8 param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  long *local_40;
  byte local_38;
  undefined4 *local_30;
  undefined8 uStack_28;
  uint local_20;
  uint uStack_1c;
  byte local_18;
  undefined8 *local_10;
  uint local_8;
  undefined4 local_4;
  
  local_38 = *(byte *)(param_1 + 1) >> 4 & 1;
  local_4 = 1000000;
  local_10 = (undefined8 *)0x0;
  if (param_3 < param_4) {
    return 0xffffffff;
  }
  lVar4 = *param_1;
  for (uVar3 = 0; (uint)uVar3 < *(int *)(lVar4 + 0x18) + 1U; uVar3 = (ulong)((uint)uVar3 + 1)) {
    param_5[(uVar3 & 0x7fffffff) * 2] = 0xffffffff;
  }
  plVar5 = (long *)param_1[2];
  local_40 = param_1;
  local_30 = param_5;
  uStack_28 = param_2;
  local_20 = param_4;
  uStack_1c = param_3;
  local_18 = local_38;
  local_8 = param_4;
  if (*plVar5 == 0) {
    lVar4 = FUN_00358ca0();
    *plVar5 = lVar4;
  }
  local_10 = (undefined8 *)*plVar5;
  if (local_10 != (undefined8 *)0x0) {
    lVar4 = (ulong)*(uint *)(*local_40 + 0x1c) + 2;
    local_10 = (undefined8 *)FUN_00358d28(local_10,lVar4 * 8);
    if (local_10 != (undefined8 *)0x0) {
      puVar6 = (undefined4 *)*local_10;
      *local_10 = puVar6 + lVar4 * 2;
      lVar4 = *local_40;
      *puVar6 = 0;
      iVar2 = FUN_0035a4ac(&local_40,lVar4,puVar6,0);
      if (iVar2 == 1) {
        *local_30 = puVar6[1];
        local_30[1] = puVar6[2];
      }
      local_10 = (undefined8 *)FUN_00358c40(local_10,puVar6);
      if (*(long *)local_40[2] != 0) {
        FUN_00358d88();
      }
      return *local_30;
    }
  }
  FUN_003582e8();
  FUN_003582ec();
  _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x358828);
  (*pcVar1)();
}

