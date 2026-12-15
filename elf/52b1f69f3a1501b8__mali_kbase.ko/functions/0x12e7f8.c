// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_0012e7f8
// address: 0x12e7f8
// body: available
// range: 0x12e7f8-0x12e8fb inclusive
// range: 0x12e900-0x12e913 inclusive
// range: 0x12e918-0x12e923 inclusive
// range: 0x12e928-0x12e94b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012e7f8(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong __n;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 200);
  plVar10 = *(long **)(lVar9 + 0x20);
  mutex_lock(*plVar10 + 0x2c10);
  if (*(ulong *)(lVar9 + 0x10) < param_3) {
    param_3 = 0xffffffffffffffea;
    lVar7 = 0;
  }
  else {
    lVar7 = kstrndup(*(undefined8 *)(lVar9 + 8),*(ulong *)(lVar9 + 0x10),0x24000c0);
    if (lVar7 == 0) {
      param_3 = 0xfffffffffffffff4;
    }
    else {
      lVar3 = *(long *)(lVar9 + 8);
      lVar4 = sp_el0;
      uVar8 = *(long *)(lVar9 + 0x10) - 1;
      if (param_3 < uVar8) {
        uVar8 = param_3;
      }
      bVar5 = CARRY8(param_2,uVar8);
      uVar1 = param_2 + uVar8;
      uVar2 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      __n = uVar8;
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
      {
        __n = __arch_copy_from_user(lVar3,param_2,uVar8);
      }
      if (__n == 0) {
        *(undefined1 *)(*(long *)(lVar9 + 8) + uVar8) = 0;
        iVar6 = kbase_ipa_model_recalculate(plVar10);
        if (iVar6 < 0) {
          param_3 = (ulong)iVar6;
          strlcpy(*(undefined8 *)(lVar9 + 8),lVar7,*(undefined8 *)(lVar9 + 0x10));
        }
      }
      else {
        param_3 = 0xfffffffffffffff2;
        memset((void *)(lVar3 + (uVar8 - __n)),0,__n);
      }
    }
  }
  kfree(lVar7);
  mutex_unlock(*plVar10 + 0x2c10);
  return param_3;
}

