// 功能：功能未能确认；函数体调用了 FUN_001fef70。
// rea decompile_all
// name: dl_iterate_phdr
// address: 0x1feb00
// body: available
// range: 0x1feb00-0x1fec97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dl_iterate_phdr(code *param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x30;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined2 local_28;
  long local_20;
  long lStack_18;
  long local_10;
  undefined8 local_8;
  
  (*_DAT_0024df80)(0x24d9b8);
  uVar5 = (ulong)___libc_enable_secure;
  lVar6 = _DAT_0024d980 + -1;
  if (lVar6 < 1) {
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    plVar1 = (long *)(&_rtld_global + _DAT_0024d980 * 0x98);
    do {
      for (lVar4 = plVar1[-0x13]; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
        uVar5 = uVar5 + *(uint *)(plVar1 + -0x12);
        if ((*(ulong *)(lVar4 + 0x340) <= unaff_x30) && (unaff_x30 < *(ulong *)(lVar4 + 0x348))) {
          if ((*(byte *)(lVar4 + 0x315) >> 6 & 1) == 0) {
            iVar2 = FUN_001fef70(lVar4);
            if (iVar2 != 0) {
              lVar7 = lVar6;
            }
          }
          else {
            lVar7 = lVar6;
          }
        }
      }
      lVar6 = lVar6 + -1;
      plVar1 = plVar1 + -0x13;
    } while (lVar6 != 0);
  }
  lVar6 = *(long *)(&_rtld_global + lVar7 * 0x98);
  if (lVar6 != 0) {
    do {
      puVar3 = *(undefined8 **)(lVar6 + 0x28);
      local_20 = _DAT_0024d9e8;
      local_10 = puVar3[0x88];
      lStack_18 = _DAT_0024d9e8 - uVar5;
      local_40 = *puVar3;
      uStack_38 = puVar3[1];
      local_30 = puVar3[0x54];
      local_28 = *(undefined2 *)(puVar3 + 0x56);
      local_8 = 0;
      if (local_10 != 0) {
        local_8 = (*_DAT_0024d108)(puVar3);
      }
      iVar2 = (*param_1)(&local_40,0x40,param_2);
      if (iVar2 != 0) goto LAB_001fec40;
      lVar6 = *(long *)(lVar6 + 0x18);
    } while (lVar6 != 0);
  }
  iVar2 = 0;
LAB_001fec40:
  (*_DAT_0024df88)(0x24d9b8);
  return iVar2;
}

