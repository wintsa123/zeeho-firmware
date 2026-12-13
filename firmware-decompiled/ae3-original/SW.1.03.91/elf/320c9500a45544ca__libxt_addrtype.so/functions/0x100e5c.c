// 功能：功能未能确认；可见对 xt_xlate_add、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00100e5c
// address: 0x100e5c
// body: available
// range: 0x100e5c-0x100fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19e78d7a96cf6f88e9d412811ea7e96227cddcde64eb820b177d0fffbd60c38
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100e5c(undefined8 param_1,long param_2)

{
  ushort uVar1;
  uint uVar3;
  uint uVar2;
  bool bVar4;
  char *pcVar5;
  undefined *puVar6;
  long lVar7;
  uint uVar8;
  
  lVar7 = *(long *)(param_2 + 8);
  xt_xlate_add(param_1,&DAT_001015e3);
  if (*(short *)(lVar7 + 0x20) == 0) {
    xt_xlate_add(param_1,"daddr ");
    uVar1 = *(ushort *)(lVar7 + 0x22);
  }
  else {
    xt_xlate_add(param_1,"saddr ");
    uVar1 = *(ushort *)(lVar7 + 0x20);
  }
  if ((*(uint *)(lVar7 + 0x24) >> 2 & 1) == 0) {
    if ((*(uint *)(lVar7 + 0x24) >> 3 & 1) == 0) goto LAB_00100ebc;
    pcVar5 = ". oif ";
  }
  else {
    pcVar5 = ". iif ";
  }
  xt_xlate_add(param_1,pcVar5);
LAB_00100ebc:
  xt_xlate_add(param_1,"type ");
  if ((*(uint *)(lVar7 + 0x24) & 3) != 0) {
    xt_xlate_add(param_1,&DAT_00101604);
  }
  uVar8 = (uint)uVar1;
  uVar2 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
  uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
  uVar3 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
  uVar2 = 0;
  if (uVar8 != 0) {
    uVar2 = (int)LZCOUNT((uVar3 >> 8 | (uVar3 & 0xff00ff) << 8) << 0x10) + 1;
  }
  bVar4 = false;
  if ((uVar2 != 0) && (bVar4 = false, (int)(uint)uVar1 >> (uVar2 & 0x1f) != 0)) {
    bVar4 = true;
    xt_xlate_add(param_1,&DAT_00101608);
  }
  puVar6 = &DAT_0010167a;
  for (lVar7 = 0; (&PTR_s_unspec_00111bb0)[lVar7] != (undefined *)0x0; lVar7 = lVar7 + 1) {
    if (((int)(uint)uVar1 >> ((uint)lVar7 & 0x1f) & 1U) != 0) {
      xt_xlate_add(param_1,&DAT_0010160b,puVar6);
      puVar6 = &DAT_001015e0;
    }
  }
  if (bVar4) {
    xt_xlate_add(param_1,&DAT_00101610,puVar6);
  }
  return 1;
}

