// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00118070
// address: 0x118070
// body: available
// range: 0x118070-0x11814b inclusive
// range: 0x118150-0x118153 inclusive
// range: 0x118158-0x11815f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118070(long param_1,long param_2,uint *param_3)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  byte bStack_a;
  undefined1 uStack_9;
  undefined4 local_8;
  undefined2 local_4;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x118154);
    (*pcVar3)();
  }
  if ((*(long *)(*(long *)(param_1 + 0x540) + 0xf8) == 0) || (*(ushort *)(param_1 + 0x4ac) < 4)) {
    uVar2 = 0xffffffa1;
  }
  else {
    bStack_a = *(byte *)((long)param_3 + 10);
    uStack_9 = 0;
    uStack_e = *(undefined2 *)((long)param_3 + 6);
    local_10 = (undefined2)*(uint7 *)(param_3 + 1);
    uStack_c = (undefined2)param_3[2];
    lVar1 = param_2 + 0x880 + (ulong)*param_3 * 0xe;
    local_4 = 0;
    local_8 = 0;
    *(ulong *)(lVar1 + 0x3a8) = (ulong)*(uint7 *)(param_3 + 1);
    *(ulong *)(lVar1 + 0x3ae) = (ulong)bStack_a;
    pcVar3 = *(code **)(*(long *)(param_1 + 0x540) + 0xf8);
    if ((pcVar3 == (code *)0x0) ||
       (uVar2 = (*pcVar3)(param_1 + 0x440,param_2 + 0x14f0,(short)*param_3,&local_10),
       (int)uVar2 != 0)) {
      return 0xffffffea;
    }
  }
  return uVar2;
}

