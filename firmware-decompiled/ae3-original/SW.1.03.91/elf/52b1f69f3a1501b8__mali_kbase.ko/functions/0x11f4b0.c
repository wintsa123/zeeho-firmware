// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_0011f4b0
// address: 0x11f4b0
// body: available
// range: 0x11f4b0-0x11f5a3 inclusive
// range: 0x11f5a8-0x11f5cb inclusive
// range: 0x11f5d0-0x11f5fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011f4b0(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_10 [16];
  
  _mcount();
  lVar8 = sp_el0;
  if (0xf < param_3) {
    param_3 = 0xf;
  }
  lVar9 = *(long *)(*(long *)(param_1 + 200) + 0x80);
  bVar3 = CARRY8(param_2,param_3);
  uVar1 = param_2 + param_3;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar6 = param_3;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3) {
    uVar6 = __arch_copy_from_user(auStack_10,param_2,param_3);
  }
  if (uVar6 != 0) {
    return 0xfffffffffffffff2;
  }
  iVar7 = 0;
  lVar8 = 1;
  auStack_10[param_3] = 0;
  cVar4 = sysfs_streq(&DAT_00151448,auStack_10);
  lVar5 = 0x10;
  while( true ) {
    if (cVar4 != '\0') {
      *(undefined *)(lVar9 + 0x2fe0) = (&DAT_0013d320)[(long)iVar7 * 0x10];
      return param_3;
    }
    if (lVar8 == 5) break;
    iVar7 = (int)lVar8;
    lVar8 = lVar8 + 1;
    cVar4 = sysfs_streq(*(undefined8 *)(&UNK_0013d318 + lVar5),auStack_10);
    lVar5 = lVar8 * 0x10;
  }
  dev_err(*(undefined8 *)(lVar9 + 0x20),"serialize_jobs: invalid setting\n");
  return 0xffffffffffffffea;
}

