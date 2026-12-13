// 功能：功能未能确认；可见对 _mcount、kbase_hwcnt_virtualizer_client_dump 的调用。
// rea decompile_all
// name: kbase_hwcnt_legacy_client_dump
// address: 0x113dc0
// body: available
// range: 0x113dc0-0x113e0b inclusive
// range: 0x113e10-0x113e8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong kbase_hwcnt_legacy_client_dump(ulong *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  _mcount();
  if (param_1 == (ulong *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    puVar1 = param_1 + 3;
    uVar5 = kbase_hwcnt_virtualizer_client_dump(param_1[5],auStack_10,auStack_8,puVar1);
    if ((int)uVar5 == 0) {
      kbase_hwcnt_gpu_patch_dump_headers(puVar1,param_1 + 1);
      kbase_hwcnt_dump_buffer_zero_non_enabled(puVar1,param_1 + 1);
      uVar6 = *param_1;
      lVar3 = sp_el0;
      uVar8 = *(ulong *)(param_1[3] + 0x18);
      bVar4 = CARRY8(uVar6,uVar8);
      uVar5 = uVar6 + uVar8;
      uVar2 = 0;
      if (!bVar4 || uVar5 == 0) {
        uVar2 = *(ulong *)(lVar3 + 8);
      }
      if (bVar4) {
        uVar5 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar5,~uVar2) && !CARRY8(uVar5 + ~uVar2,(ulong)bVar4) || uVar5 == uVar2 + !bVar4)
      {
        uVar8 = __arch_copy_to_user(uVar6,param_1[4]);
      }
      uVar7 = 0xfffffff2;
      if ((int)uVar8 == 0) {
        uVar7 = 0;
      }
      return (ulong)uVar7;
    }
  }
  return uVar5;
}

