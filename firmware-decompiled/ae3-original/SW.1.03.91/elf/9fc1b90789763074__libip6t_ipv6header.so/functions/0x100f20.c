// 功能：功能未能确认；可见对 putchar、getprotobynumber 的调用。
// rea decompile_all
// name: FUN_00100f20
// address: 0x100f20
// body: available
// range: 0x100f20-0x10101b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cd3f6ea7bb0d5f0363f2f75465ef3f620fc6b6ed80dcb0baeb115f1d71788984
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100f6c to 0x100c70 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00100f20(ulong param_1)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  protoent *ppVar8;
  char *param1;
  ulong uVar9;
  
  bVar4 = false;
  uVar5 = (uint)param_1 & 0xff;
  do {
    if (uVar5 == 0) {
      if (bVar4) {
        return param_1;
      }
      uVar5 = printf("NONE");
      return (ulong)uVar5;
    }
    uVar7 = 0;
    do {
      lVar1 = uVar7 * 2;
      uVar9 = uVar7 & 0xffffffff;
      uVar7 = uVar7 + 1;
      bVar2 = (&DAT_00101145)[lVar1];
    } while ((bVar2 & uVar5) == 0);
    if (bVar4) {
      putchar(0x2c);
    }
    bVar3 = (&DAT_00101144)[uVar9 * 2];
    if ((bVar3 == 0) || (ppVar8 = getprotobynumber((uint)bVar3), ppVar8 == (protoent *)0x0)) {
      uVar7 = 0;
      do {
        if ((&DAT_00111c40)[uVar7 * 0x10] == bVar3) {
          param1 = (&PTR_s_hop_by_hop_00111c38)[(uVar7 & 0xffffffff) * 2];
          goto LAB_00100fb8;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != 0x12);
      param1 = (char *)0x0;
    }
    else {
      param1 = ppVar8->p_name;
    }
LAB_00100fb8:
    uVar6 = printf("%s",param1);
    param_1 = (ulong)uVar6;
    uVar5 = uVar5 & (bVar2 ^ 0xffffffff);
    bVar4 = true;
  } while( true );
}

