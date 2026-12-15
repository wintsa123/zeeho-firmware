// 功能：功能未能确认；可见对 SBORROW4、backtrace 的调用。
// rea decompile_all
// name: FUN_0011f28c
// address: 0x11f28c
// body: available
// range: 0x11f28c-0x11f42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011f3ec) */
/* WARNING: Removing unreachable block (ram,0x0011f3f4) */
/* WARNING: Removing unreachable block (ram,0x0011f400) */
/* WARNING: Removing unreachable block (ram,0x0011f40c) */
/* WARNING: Removing unreachable block (ram,0x0011f414) */

undefined8 FUN_0011f28c(undefined8 param_1,char param_2,uint param_3)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_600 [8];
  undefined1 auStack_5f8 [1528];
  
  bVar3 = false;
  bVar4 = true;
  bVar5 = false;
  if (param_2 != '\0') {
    iVar6 = (int)param_1;
    bVar5 = SBORROW4(iVar6,1);
    bVar3 = iVar6 + -1 < 0;
    bVar4 = iVar6 == 1;
  }
  if (bVar4 || bVar3 != bVar5) {
    return param_1;
  }
  uVar7 = backtrace(auStack_600,0x40);
  if (2 < (int)uVar7) {
    CallSupervisor(0);
    if (0xfffff000 < param_3) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(uint *)(puVar2 + lVar1) = -param_3;
    }
    backtrace_symbols_fd(0x40,auStack_5f8,(int)uVar7 + -1,param_3);
    CallSupervisor(0);
    if (0xfffff000 < param_3) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(uint *)(puVar2 + lVar1) = -param_3;
    }
    CallSupervisor(0);
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 100;
    uVar7 = tpidr_el0;
    puVar2 = PTR_00246e40;
    uVar7 = 0xffffffffffffffff;
    CallSupervisor(0);
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 1;
    CallSupervisor(0);
  }
  return uVar7;
}

