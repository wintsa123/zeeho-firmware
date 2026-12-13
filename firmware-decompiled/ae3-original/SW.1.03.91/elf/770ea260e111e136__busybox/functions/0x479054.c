// 功能：功能未能确认；可见对 kill、reboot 的调用。
// rea decompile_all
// name: FUN_00479054
// address: 0x479054
// body: available
// range: 0x479054-0x4791af inclusive
// range: 0x4791cc-0x479207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4791ac to 0x4063f0 <EXTERNAL>::reboot (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00479054(void)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *__ptr;
  char *pcVar4;
  undefined4 uVar5;
  long *plVar6;
  
  uVar2 = 0;
  do {
    uVar1 = DAT_004be478;
    if (DAT_004be478 == 0) {
      return uVar2;
    }
    DAT_004be478 = 0;
    if (uVar1 == 1) {
      FUN_0047898c(1,"reloading /etc/inittab");
      puVar3 = &DAT_004be068;
      while (puVar3 = (undefined8 *)*puVar3, puVar3 != (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar3 + 0xc) = 0;
      }
      FUN_00478a94();
      for (plVar6 = (long *)DAT_004be068; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        if ((*(char *)((long)plVar6 + 0xc) == '\0') && (*(int *)(plVar6 + 1) != 0)) {
          kill(*(int *)(plVar6 + 1),0xf);
        }
      }
      puVar3 = &DAT_004be068;
      while (__ptr = (undefined8 *)*puVar3, __ptr != (undefined8 *)0x0) {
        if (((*(byte *)((long)__ptr + 0xc) & 0xfe) == 0) && (*(int *)(__ptr + 1) == 0)) {
          *puVar3 = *__ptr;
          free(__ptr);
        }
        else {
          puVar3 = __ptr;
        }
      }
    }
    else {
      if (uVar1 == 2) {
        FUN_00478f2c(0x20);
      }
      else if (uVar1 == 3) {
        for (plVar6 = (long *)DAT_004be068; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
          if (*(char *)((long)plVar6 + 0xc) < '\0') {
            FUN_004788a8();
            FUN_00478fdc();
                    /* WARNING: Subroutine does not return */
            reboot(-0x76543211);
          }
        }
        goto LAB_004790c4;
      }
      if ((0x40009400 >> (uVar1 & 0x1f) & 1U) != 0) {
        FUN_004788a8();
        FUN_00478fdc();
        if (uVar1 == 0xf) goto LAB_004791d0;
        if (uVar1 == 0xc) {
          uVar5 = 0x4321fedc;
          pcVar4 = "poweroff";
        }
        else {
          pcVar4 = "halt";
          uVar5 = 0xcdef0123;
        }
        do {
          FUN_0047898c(2,"Requesting system %s",pcVar4);
          FUN_00478870(uVar5);
LAB_004791d0:
          uVar5 = 0x1234567;
          pcVar4 = "reboot";
        } while( true );
      }
    }
LAB_004790c4:
    uVar2 = 1;
  } while( true );
}

