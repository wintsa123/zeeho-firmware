// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_tolower_loc 的调用。
// rea decompile_all
// name: es_str2num
// address: 0x1015c4
// body: available
// range: 0x1015c4-0x10172b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a325340c4be1c4267daf79d08c74afa2ad1187908f4e46324e08f9ccd0280a70
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101728 to 0x100d98 FUN_00100d98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long es_str2num(uint *param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  ushort **ppuVar4;
  __int32_t **pp_Var5;
  long lVar6;
  uint uVar7;
  ushort *puVar8;
  
  uVar1 = *param_1;
  if (uVar1 == 0) {
    lVar3 = 0;
    *param_2 = 0;
  }
  else if ((char)param_1[2] == '-') {
    lVar3 = FUN_00100d98(param_1,1,param_2);
    lVar3 = -lVar3;
  }
  else {
    if ((char)param_1[2] != '0') {
      lVar3 = FUN_00100d98(param_1,0,param_2);
      return lVar3;
    }
    if ((uVar1 < 2) || (*(char *)((long)param_1 + 9) != 'x')) {
      lVar3 = 0;
      lVar6 = 0;
      while (uVar7 = (uint)lVar6, uVar7 < uVar1) {
        bVar2 = *(byte *)((long)param_1 + lVar6 + 8);
        if (7 < (byte)(bVar2 - 0x30)) break;
        lVar3 = (ulong)bVar2 + lVar3 * 8 + -0x30;
        lVar6 = lVar6 + 1;
      }
    }
    else {
      ppuVar4 = __ctype_b_loc();
      lVar6 = 0;
      puVar8 = *ppuVar4;
      lVar3 = 0;
      do {
        bVar2 = *(byte *)((long)param_1 + lVar6 + 10);
        uVar7 = (uint)lVar6;
        if ((puVar8[bVar2] >> 0xc & 1) == 0) break;
        if ((puVar8[bVar2] >> 0xb & 1) == 0) {
          pp_Var5 = __ctype_tolower_loc();
          lVar3 = (long)(*pp_Var5)[bVar2] + lVar3 * 0x10 + -0x61;
        }
        else {
          lVar3 = lVar3 * 0x10 + (ulong)bVar2 + -0x30;
        }
        lVar6 = lVar6 + 1;
        uVar7 = uVar7 + 1;
      } while ((uint)lVar6 < uVar1);
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)(uVar1 == uVar7);
    }
  }
  return lVar3;
}

