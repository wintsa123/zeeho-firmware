// 功能：功能未能确认；可见对 __errno_location、nfnl_parse_attr 的调用。
// rea decompile_all
// name: FUN_00102dd8
// address: 0x102dd8
// body: available
// range: 0x102dd8-0x102f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00102dd8(long param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  int iVar7;
  code *pcVar8;
  long lVar9;
  undefined1 auStack_c0 [128];
  
  uVar2 = (ushort)param_2[1];
  uVar1 = *param_2;
  if ((uVar2 == 2) || ((uVar2 == 3 && ((*(ushort *)((long)param_2 + 6) >> 1 & 1) != 0)))) {
    piVar5 = __errno_location();
    if (uVar1 < 0x14) {
      iVar7 = 0x4a;
    }
    else {
      iVar7 = -param_2[4];
    }
    *piVar5 = iVar7;
    return (ulong)-(uint)(*piVar5 != 0);
  }
  if (uVar1 < 0x14) {
    piVar5 = __errno_location();
    iVar7 = 0x1c;
  }
  else {
    uVar3 = (uint)(uVar2 >> 8);
    if ((uVar3 < 0x11) && (param_1 + (ulong)uVar3 * 0x18 + 0x38 != 0)) {
      param_1 = param_1 + (ulong)uVar3 * 0x18;
      if ((uVar2 & 0xff) < (uint)*(byte *)(param_1 + 0x45)) {
        lVar9 = (ulong)(uVar2 & 0xff) * 0x18;
        uVar2 = *(ushort *)(*(long *)(param_1 + 0x48) + lVar9 + 0x10);
        if (uVar2 != 0) {
          lVar4 = -((ulong)uVar2 * 8 + 0x16 & 0xffff0);
          uVar6 = nfnl_parse_attr(auStack_c0 + lVar4 + 0x80,(ulong)uVar2,param_2 + 5,uVar1 - 0x14);
          if ((int)uVar6 == -1) {
            return uVar6;
          }
          pcVar8 = *(code **)(*(long *)(param_1 + 0x48) + lVar9);
          if (pcVar8 != (code *)0x0) {
            uVar6 = (*pcVar8)(param_2,auStack_c0 + lVar4 + 0x80,
                              *(undefined8 *)(*(long *)(param_1 + 0x48) + lVar9 + 8));
            return uVar6;
          }
        }
        return 1;
      }
    }
    piVar5 = __errno_location();
    iVar7 = 2;
  }
  *piVar5 = iVar7;
  return 0xffffffff;
}

