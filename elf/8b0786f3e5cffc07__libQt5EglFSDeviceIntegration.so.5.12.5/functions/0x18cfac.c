// 功能：功能未能确认；函数体调用了 FUN_0018ce88。
// rea decompile_all
// name: FUN_0018cfac
// address: 0x18cfac
// body: available
// range: 0x18cfac-0x18d077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018cfac(undefined8 param_1,long param_2,char *param_3)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  char local_c0 [192];
  
  uVar2 = 0;
  do {
    if (*param_3 == '\0') break;
    if (((param_2 == 0) || (*param_3 != '@')) || (param_3[1] == '\0')) {
LAB_0018d008:
      cVar1 = *param_3;
      param_3 = param_3 + 1;
      local_c0[uVar2] = cVar1;
      uVar2 = uVar2 + 1;
    }
    else {
      uVar3 = 0;
      do {
        uVar4 = uVar3;
        if (param_3[1] == (&DAT_001cba76)[uVar4]) break;
        uVar3 = uVar4 + 1;
      } while ((&DAT_001cba76)[uVar4] != '\0');
      if (7 < (int)uVar4) {
        param_3 = param_3 + 1;
        goto LAB_0018d008;
      }
      uVar4 = -((uVar4 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 | (uVar4 & 0xffffffff) << 5;
      lVar5 = (param_2 + uVar4) - uVar2;
      uVar3 = uVar2;
      do {
        cVar1 = *(char *)(lVar5 + uVar3);
        uVar2 = uVar3;
        if ((cVar1 == '\0') || (param_2 + uVar4 + 0x20 <= lVar5 + uVar3)) break;
        uVar2 = uVar3 + 1;
        local_c0[uVar3] = cVar1;
        uVar3 = uVar2;
      } while (uVar2 != 0xbf);
      param_3 = param_3 + 2;
    }
  } while (uVar2 < 0xbf);
  local_c0[uVar2] = '\0';
  FUN_0018ce88();
  return;
}

