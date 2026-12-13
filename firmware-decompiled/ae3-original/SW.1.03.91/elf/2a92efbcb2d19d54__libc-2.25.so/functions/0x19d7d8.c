// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: pause
// address: 0x19d7d8
// body: available
// range: 0x19d7d8-0x19d92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019d908) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 extraout_x1;
  int iVar6;
  undefined1 uStack0000000000000000;
  undefined1 auStack_80 [128];
  
  if (DAT_0024c048 == 0) {
    uVar4 = 0;
    CallSupervisor(0);
  }
  else {
    uVar3 = FUN_001d58d0();
    CallSupervisor(0);
    FUN_001d5960(0x87,uVar3,0,auStack_80,8);
    uVar4 = extraout_x1;
  }
  iVar6 = (int)auStack_80;
  if (DAT_0024c048 == 0) {
    CallSupervisor(0);
    if ((undefined1 *)0xffffffffffffefff < auStack_80 &&
        &uStack0000000000000000 != (undefined1 *)0xfffffffffffff080) {
      puVar5 = PTR_00246e40;
      lVar2 = tpidr_el0;
      *(int *)(puVar5 + lVar2) = -iVar6;
      return -1;
    }
  }
  else {
    uVar3 = FUN_001d58d0(DAT_0024c048,uVar4);
    puVar5 = (undefined *)0x8;
    CallSupervisor(0);
    if (!(auStack_80 < (undefined1 *)0xfffffffffffff000 ||
         &uStack0000000000000000 == (undefined1 *)0xfffffffffffff080)) {
      puVar5 = PTR_00246e40;
      lVar2 = tpidr_el0;
      iVar1 = -iVar6;
      iVar6 = -1;
      *(int *)(puVar5 + lVar2) = iVar1;
    }
    FUN_001d5960(0x85,uVar3,puVar5);
  }
  return iVar6;
}

