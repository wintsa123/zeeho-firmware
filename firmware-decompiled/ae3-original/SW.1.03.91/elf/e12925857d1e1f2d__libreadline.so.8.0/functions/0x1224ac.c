// 功能：功能未能确认；可见对 xmalloc、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_001224ac
// address: 0x1224ac
// body: available
// range: 0x1224ac-0x122663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001224ac(uint param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort **ppuVar7;
  long lVar8;
  __int32_t **pp_Var9;
  __int32_t **pp_Var10;
  long lVar11;
  __int32_t *p_Var12;
  ushort *puVar13;
  
  puVar6 = (undefined4 *)xmalloc(8);
  if (param_1 == 0x1b) {
    *(undefined2 *)puVar6 = 0x655c;
    *(undefined1 *)((long)puVar6 + 2) = 0;
    return puVar6;
  }
  if (param_1 == 0x7f) {
    *puVar6 = 0x3f2d435c;
    *(undefined1 *)(puVar6 + 1) = 0;
    return puVar6;
  }
  if (0x1f < (int)param_1) {
    iVar5 = 0;
    goto LAB_001225f4;
  }
  param_1 = param_1 | 0x40;
  *(undefined2 *)puVar6 = 0x435c;
  *(undefined1 *)((long)puVar6 + 2) = 0x2d;
  uVar4 = (uint)(char)param_1;
  if (uVar4 == param_1) {
    lVar11 = (long)(int)uVar4;
    ppuVar7 = __ctype_b_loc();
    puVar13 = *ppuVar7;
    lVar8 = lVar11 * 2;
    uVar3 = puVar13[lVar11];
    if ((uVar3 >> 9 & 1) == 0) {
LAB_0012259c:
      if ((*(ushort *)((long)puVar13 + lVar8) >> 8 & 1) != 0) {
        pp_Var9 = __ctype_tolower_loc();
        lVar8 = lVar11 * 4;
        p_Var12 = *pp_Var9;
        if ((uVar3 & 0x200) != 0) {
          pp_Var9 = __ctype_toupper_loc();
          lVar8 = (ulong)*(byte *)(*pp_Var9 + lVar11) << 2;
        }
        param_1 = *(uint *)((long)p_Var12 + lVar8);
        goto LAB_001225c8;
      }
    }
    else {
      pp_Var9 = __ctype_toupper_loc();
      pp_Var10 = __ctype_toupper_loc();
      if ((uint)*(byte *)(*pp_Var9 + lVar11) == (*pp_Var10)[lVar11]) {
        pp_Var9 = __ctype_toupper_loc();
        lVar8 = (ulong)*(byte *)(*pp_Var9 + lVar11) << 1;
        goto LAB_0012259c;
      }
    }
    ppuVar7 = __ctype_b_loc();
    if (((*ppuVar7)[lVar11] >> 9 & 1) == 0) {
      param_1 = uVar4;
    }
    else {
      pp_Var9 = __ctype_toupper_loc();
      param_1 = (*pp_Var9)[lVar11];
    }
  }
LAB_001225c8:
  iVar5 = 3;
LAB_001225f4:
  uVar4 = param_1 - 0x80;
  if (uVar4 < 0x20) {
    iVar1 = iVar5 + 1;
    *(undefined1 *)((long)puVar6 + (long)iVar5) = 0x5c;
    iVar2 = iVar5 + 2;
    iVar5 = iVar5 + 3;
    *(undefined1 *)((long)puVar6 + (long)iVar1) = 0x32;
    param_1 = (uVar4 & 7) + 0x30;
    *(char *)((long)puVar6 + (long)iVar2) = (char)((int)uVar4 >> 3) + '0';
  }
  if (param_1 == 0x5c || param_1 == 0x22) {
    *(undefined1 *)((long)puVar6 + (long)iVar5) = 0x5c;
    iVar5 = iVar5 + 1;
  }
  *(char *)((long)puVar6 + (long)iVar5) = (char)param_1;
  *(undefined1 *)((long)puVar6 + (long)(iVar5 + 1)) = 0;
  return puVar6;
}

