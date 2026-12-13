// 功能：功能未能确认；可见对 strtol、fwrite 的调用。
// rea decompile_all
// name: FUN_00432c94
// address: 0x432c94
// body: available
// range: 0x432c94-0x432ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x432ff0 to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432c94(long param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_14;
  long local_10;
  int *local_8;
  
  local_58 = param_1;
  local_10 = FUN_00430988();
  if (*(int *)(local_10 + 0x30) == 0) {
    if (DAT_004ce700 == 0) {
      local_8 = (int *)0x0;
    }
    else {
      local_8 = (int *)FUN_004252ec(DAT_004ce700);
    }
  }
  else {
    uVar4 = strtol((char *)(local_58 + 2),(char **)0x0,0x10);
    local_14 = (undefined4)uVar4;
    local_8 = (int *)FUN_00425204(uVar4 & 0xffffffff);
  }
  if (local_8 == (int *)0x0) {
    FUN_0042e574(local_58);
  }
  else {
    if (((DAT_004d0f64 == 0) || (DAT_004d0f68 == 0)) &&
       (cVar2 = FUN_004271f8(local_8), cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      if ((DAT_004d0f64 != 0) && (DAT_004d0f68 != 0)) {
        fwrite("Disconnected tracing in effect, leaving gdbserver attached to the process\n",1,0x4a,
               stderr);
      }
      cVar2 = FUN_004271f8(local_8);
      if (cVar2 != '\0') {
        fwrite("Persistent commands are present, leaving gdbserver attached to the process\n",1,0x4b
               ,stderr);
      }
      if (DAT_004d0748 == 0) {
        if (DAT_004ce358 != 0) {
          FUN_0040b5b8("Forcing non-stop mode\n");
        }
        DAT_004d0748 = 1;
        FUN_0043d87c(1);
      }
      local_8[2] = 1;
      local_80 = DAT_004ca8c8;
      uStack_78 = DAT_004ca8d0;
      local_70 = DAT_004ca8d8;
      FUN_0043d774(&local_80);
      FUN_0042e538(local_58);
    }
    else {
      iVar3 = fprintf(stderr,"Detaching from process %d\n",*local_8);
      FUN_00446d0c(iVar3);
      iVar3 = (**(code **)(DAT_004d0e18 + 0x20))(*local_8);
      if (iVar3 == 0) {
        FUN_00409e20(&local_48,*local_8,0,0);
        local_80 = local_48;
        uStack_78 = uStack_40;
        local_70 = local_38;
        FUN_00430ab4(&local_80);
        FUN_0042e538(local_58);
        if ((DAT_004d07e0 == 0) && (iVar3 = FUN_00430c68(), iVar3 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_0042dc80(local_58);
          FUN_0042d2b4();
          (**(code **)(DAT_004d0e18 + 0x30))(*local_8);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        *(undefined4 *)(local_10 + 0x518) = 0;
        *(undefined4 *)(local_10 + 0x520) = 0;
        FUN_00409e20(&local_30,*local_8,0,0);
        *(undefined8 *)(local_10 + 0x538) = local_30;
        *(undefined8 *)(local_10 + 0x540) = uStack_28;
        *(undefined8 *)(local_10 + 0x548) = local_20;
        DAT_004ce700 = 0;
      }
      else {
        FUN_0042e574(local_58);
      }
    }
  }
  return;
}

