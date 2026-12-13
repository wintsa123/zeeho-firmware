// 功能：功能未能确认；可见对 ptrace 的调用。
// rea decompile_all
// name: FUN_0045da88
// address: 0x45da88
// body: available
// range: 0x45da88-0x45de4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0045db5c) */
/* WARNING: Removing unreachable block (ram,0x0045db78) */

undefined8 FUN_0045da88(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 *local_128;
  int local_120 [2];
  int local_118;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  if (PTR_FUN_004cae48 == (undefined *)0x0) {
    uVar2 = 0;
  }
  else {
    local_128 = param_1;
    local_8 = FUN_0045d904(param_1);
    local_10 = local_8 - DAT_004cae70;
    local_18 = DAT_004ce700;
    DAT_004ce700 = *local_128;
    uVar2 = FUN_0045c98c(DAT_004ce700);
    lVar3 = ptrace(PTRACE_GETSIGINFO,uVar2,0,local_120);
    if ((lVar3 == 0) && (local_120[0] == 5)) {
      if (local_118 == 1) {
        *(undefined4 *)(local_128 + 0xb) = 1;
      }
      else if (local_118 == 4) {
        iVar1 = FUN_0046071c(local_128);
        if (iVar1 == 0) {
          *(undefined4 *)(local_128 + 0xb) = 2;
        }
      }
      else if ((local_118 == 2) && (iVar1 = FUN_0046071c(local_128), iVar1 == 0)) {
        *(undefined4 *)(local_128 + 0xb) = 4;
      }
    }
    if (*(int *)(local_128 + 0xb) == 1) {
      if (DAT_004ce358 != 0) {
        local_38 = *local_128;
        FUN_0045c940(&local_a0,local_38);
        local_150 = local_a0;
        uStack_148 = uStack_98;
        local_140 = local_90;
        uVar2 = FUN_0043d920(&local_150);
        FUN_0040b5b8("CSBB: %s stopped by software breakpoint\n",uVar2);
      }
      if (local_8 != local_10) {
        local_40 = FUN_0042b5cc(DAT_004ce700,1);
        (*(code *)PTR_FUN_004cae50)(local_40,local_10);
      }
      local_8 = local_10;
    }
    else if (*(int *)(local_128 + 0xb) == 2) {
      if (DAT_004ce358 != 0) {
        local_30 = *local_128;
        FUN_0045c940(&local_88,local_30);
        local_150 = local_88;
        uStack_148 = uStack_80;
        local_140 = local_78;
        uVar2 = FUN_0043d920(&local_150);
        FUN_0040b5b8("CSBB: %s stopped by hardware breakpoint\n",uVar2);
      }
    }
    else if (*(int *)(local_128 + 0xb) == 3) {
      if (DAT_004ce358 != 0) {
        local_28 = *local_128;
        FUN_0045c940(&local_70,local_28);
        local_150 = local_70;
        uStack_148 = uStack_68;
        local_140 = local_60;
        uVar2 = FUN_0043d920(&local_150);
        FUN_0040b5b8("CSBB: %s stopped by hardware watchpoint\n",uVar2);
      }
    }
    else if ((*(int *)(local_128 + 0xb) == 4) && (DAT_004ce358 != 0)) {
      local_20 = *local_128;
      FUN_0045c940(&local_58,local_20);
      local_150 = local_58;
      uStack_148 = uStack_50;
      local_140 = local_48;
      uVar2 = FUN_0043d920(&local_150);
      FUN_0040b5b8("CSBB: %s stopped by trace\n",uVar2);
    }
    local_128[9] = local_8;
    DAT_004ce700 = local_18;
    uVar2 = 1;
  }
  return uVar2;
}

