// 功能：功能未能确认；可见对 memcmp、compare 的调用。
// rea decompile_all
// name: FUN_00414d58
// address: 0x414d58
// body: available
// range: 0x414d58-0x414e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00414d58(long param_1,undefined8 *param_2)

{
  long lVar1;
  size_t __n;
  char *__s2;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  lVar1 = param_1 + 8;
  if (*(long *)(param_1 + 0x10) != 0) {
    __s2 = (char *)*param_2;
    uVar2 = param_2[1];
    lVar5 = *(long *)(param_1 + 0x10);
    lVar8 = lVar1;
    do {
      while( true ) {
        lVar7 = lVar5;
        uVar6 = *(ulong *)(lVar7 + 0x28);
        __n = uVar6;
        if (uVar2 < uVar6) {
          __n = uVar2;
        }
        if ((__n != 0) && (iVar4 = memcmp(*(void **)(lVar7 + 0x20),__s2,__n), iVar4 != 0)) break;
        lVar5 = uVar6 - uVar2;
        iVar4 = (int)lVar5;
        if (lVar5 < 0x80000000) {
          if (-0x80000001 < lVar5) break;
          goto LAB_00414e48;
        }
LAB_00414dbc:
        lVar5 = *(long *)(lVar7 + 0x10);
        lVar8 = lVar7;
        if (*(long *)(lVar7 + 0x10) == 0) goto LAB_00414dc8;
      }
      if (-1 < iVar4) goto LAB_00414dbc;
LAB_00414e48:
      lVar5 = *(long *)(lVar7 + 0x18);
    } while (*(long *)(lVar7 + 0x18) != 0);
LAB_00414dc8:
    if (lVar1 == lVar8) {
      return lVar1;
    }
    uVar3 = *(ulong *)(lVar8 + 0x28);
    uVar6 = uVar2;
    if (uVar3 < uVar2) {
      uVar6 = uVar3;
    }
    lVar5 = std::char_traits<char>::compare(__s2,*(char **)(lVar8 + 0x20),uVar6);
    if ((int)lVar5 == 0) {
      lVar5 = uVar2 - uVar3;
      if (0x7fffffff < lVar5) {
        return lVar8;
      }
      if (lVar5 < -0x80000000) {
        return lVar1;
      }
    }
    if (-1 < (int)lVar5) {
      return lVar8;
    }
  }
  return lVar1;
}

