// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: kbase_debugfs_helper_seq_write
// address: 0x1266f8
// body: available
// range: 0x1266f8-0x1267bb inclusive
// range: 0x1267c0-0x1267d3 inclusive
// range: 0x1267f0-0x1267f3 inclusive
// range: 0x126800-0x126827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
kbase_debugfs_helper_seq_write
          (long param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  long lVar7;
  ulong __n;
  long lVar8;
  
  _mcount();
  lVar8 = *(long *)(*(long *)(param_1 + 200) + 0x80);
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1267d4);
    (*pcVar4)();
  }
  if (0x100 < param_3) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1267f4);
    (*pcVar4)();
  }
  lVar7 = __kmalloc(param_3 + 1,0x24000c0);
  if (lVar7 == 0) {
    uVar6 = 0xfffffff4;
  }
  else {
    lVar3 = sp_el0;
    bVar5 = CARRY8(param_2,param_3);
    uVar1 = param_2 + param_3;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar3 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = param_3;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5) {
      __n = __arch_copy_from_user(lVar7,param_2);
    }
    if (__n == 0) {
      *(undefined1 *)(lVar7 + param_3) = 0;
      uVar6 = FUN_001264b0(lVar7,lVar8,param_4,param_5);
      kfree(lVar7);
    }
    else {
      memset((void *)(lVar7 + (param_3 - __n)),0,__n);
      kfree(lVar7);
      uVar6 = 0xfffffff2;
    }
  }
  return uVar6;
}

