// 功能：功能未能确认；可见对 nettle_sexp_iterator_next 的调用。
// rea decompile_all
// name: nettle_sexp_iterator_get_uint32
// address: 0x1087b0
// body: available
// range: 0x1087b0-0x108857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10881c to 0x1078f0 nettle_sexp_iterator_next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nettle_sexp_iterator_get_uint32(long param_1,uint *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  
  if ((((*(int *)(param_1 + 0x24) != 0) || (*(long *)(param_1 + 0x30) != 0)) ||
      (uVar3 = *(ulong *)(param_1 + 0x38), uVar3 == 0)) ||
     (puVar4 = *(uint **)(param_1 + 0x40), (char)*puVar4 < '\0')) {
switchD_00108814_default:
    return 0;
  }
  do {
    bVar1 = (byte)*puVar4;
    uVar5 = (uint)bVar1;
    uVar3 = uVar3 - 1;
    if (bVar1 != 0) {
      if (3 < uVar3) {
        return 0;
      }
      switch(uVar3 & 0xffffffff) {
      case 1:
        uVar5 = (uint)(ushort)((ushort)*puVar4 >> 8) | ((ushort)*puVar4 & 0xff00ff) << 8;
        break;
      case 2:
        uVar5 = (uint)*(byte *)((long)puVar4 + 2) | (uint)bVar1 << 0x10 |
                (uint)*(byte *)((long)puVar4 + 1) << 8;
      case 0:
        *param_2 = uVar5;
        goto LAB_0010881c;
      case 3:
        uVar5 = (*puVar4 & 0xff00ff00) >> 8 | (*puVar4 & 0xff00ff) << 8;
        uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
        break;
      default:
        goto switchD_00108814_default;
      }
      *param_2 = uVar5;
      goto LAB_0010881c;
    }
    puVar4 = (uint *)((long)puVar4 + 1);
  } while (uVar3 != 0);
  *param_2 = 0;
LAB_0010881c:
  uVar2 = nettle_sexp_iterator_next();
  return uVar2;
}

