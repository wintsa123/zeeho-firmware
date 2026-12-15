// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_001169e0
// address: 0x1169e0
// body: available
// range: 0x1169e0-0x116acb inclusive
// range: 0x116ad0-0x116b17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001169e0(ulong param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  ulong __n;
  long lVar7;
  long local_8;
  
  _mcount();
  local_8 = 0;
  if (param_1 != 0) {
    lVar7 = sp_el0;
    bVar4 = 0xfffffffffffffff7 < param_1;
    uVar1 = param_1 + 8;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if (((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4)
        && (lVar5 = __arch_copy_from_user(&local_8,param_1,8), lVar5 == 0)) && (local_8 - 1U < 10))
    {
      uVar1 = local_8 * 8 + 8;
      plVar6 = (long *)__kmalloc(uVar1,0x24080c0);
      if (plVar6 == (long *)0x0) {
        return 0xfffffff4;
      }
      bVar4 = CARRY8(param_1,uVar1);
      uVar2 = param_1 + uVar1;
      uVar3 = 0;
      if (!bVar4 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        uVar2 = 0xffffffffffffffff;
      }
      lVar7 = 0;
      __n = uVar1;
      if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar4) || uVar2 == uVar3 + !bVar4)
      {
        __n = __arch_copy_from_user(plVar6,param_1,uVar1);
        if (__n == 0) {
          *param_2 = (long)plVar6;
          *plVar6 = local_8;
          return 0;
        }
        lVar7 = uVar1 - __n;
      }
      memset((void *)((long)plVar6 + lVar7),0,__n);
      kfree(plVar6);
    }
  }
  return 0xffffffea;
}

