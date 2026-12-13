// 功能：功能未能确认；函数体调用了 FUN_00430988、FUN_00409e20。
// rea decompile_all
// name: FUN_0046089c
// address: 0x46089c
// body: available
// range: 0x46089c-0x460f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0046089c(int param_1,uint param_2)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  uint local_d8;
  int local_d4;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  int local_4;
  
  local_d8 = param_2;
  local_d4 = param_1;
  local_10 = FUN_00430988();
  local_4 = 0;
  FUN_00409e20(&local_a8,local_d4,0,0);
  local_100 = local_a8;
  uStack_f8 = uStack_a0;
  local_f0 = local_98;
  local_b0 = (long *)FUN_0045f900(&local_100);
  if (((((local_d8 & 0xff) == 0x7f) && (local_b0 == (long *)0x0)) &&
      (((int)local_d8 >> 8 & 0xffU) == 5)) && (iVar3 = FUN_00472334(local_d8), iVar3 == 4)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("LLW: Re-adding thread group leader LWP %dafter exec.\n",local_d4);
    }
    FUN_00409e20(&local_90,local_d4,(long)local_d4,0);
    local_c8 = local_90;
    uStack_c0 = uStack_88;
    local_b8 = local_80;
    local_100 = local_90;
    uStack_f8 = uStack_88;
    local_f0 = local_80;
    local_b0 = (long *)FUN_0045de4c(&local_100);
    *(undefined4 *)(local_b0 + 2) = 1;
    DAT_004ce700 = *local_b0;
  }
  if ((local_b0 == (long *)0x0) && ((local_d8 & 0xff) == 0x7f)) {
    FUN_0045ca54(&DAT_004d1200,local_d4,local_d8);
    return (long *)0x0;
  }
  if (local_b0 == (long *)0x0) {
    return (long *)0x0;
  }
  local_18 = *local_b0;
  *(undefined4 *)(local_b0 + 2) = 1;
  *(uint *)(local_b0 + 3) = local_d8;
  if (((local_d8 & 0x7f) != 0) && ((char)(((byte)local_d8 & 0x7f) + 1) >> 1 < '\x01')) {
    if ((local_d8 & 0xff) != 0x7f) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x991,"%s: Assertion `%s\' failed.","lwp_info* linux_low_filter_event(int, int)"
                   ,"WIFSTOPPED (wstat)");
    }
    if ((local_d8 & 0xff) == 0x7f) {
      FUN_0045c970(local_18);
      local_20 = FUN_00425204();
      if (*(long *)(local_20 + 0x48) == 0) {
        if (*(int *)(local_20 + 4) == 0) {
          *(undefined4 *)(local_b0 + 10) = 1;
          *(uint *)((long)local_b0 + 0x54) = local_d8;
          return local_b0;
        }
        FUN_0045cf00(local_18);
      }
    }
    if (((local_d8 & 0xff) == 0x7f) && ((int)local_b0[0x11] != 0)) {
      FUN_0045c970(local_18);
      local_28 = FUN_00425204();
      local_2c = FUN_004607fc(*(undefined4 *)(local_28 + 4));
      FUN_00472190(local_d4,local_2c);
      *(undefined4 *)(local_b0 + 0x11) = 0;
    }
    if (((local_d8 & 0xff) == 0x7f) && (((int)local_d8 >> 8 & 0xffU) == 0x85)) {
      if (*(int *)((long)local_b0 + 0x14) == 8) {
        uVar4 = 9;
      }
      else {
        uVar4 = 8;
      }
      *(undefined4 *)((long)local_b0 + 0x14) = uVar4;
    }
    else {
      *(undefined4 *)((long)local_b0 + 0x14) = 0xb;
    }
    if ((((local_d8 & 0xff) == 0x7f) && (((int)local_d8 >> 8 & 0xffU) == 5)) &&
       (iVar3 = FUN_0047234c(local_d8), iVar3 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    plVar2 = local_b0;
    if (bVar1) {
      lVar5 = FUN_0045d904(local_b0);
      plVar2[9] = lVar5;
      iVar3 = FUN_0045cf4c(&local_b0,local_d8);
      if (iVar3 != 0) {
        return (long *)0x0;
      }
    }
    iVar3 = FUN_00472374(local_d8);
    if ((iVar3 != 0) && (iVar3 = FUN_0045da88(local_b0), iVar3 != 0)) {
      local_4 = 1;
    }
    plVar2 = local_b0;
    if (local_4 == 0) {
      lVar5 = FUN_0045d904(local_b0);
      plVar2[9] = lVar5;
    }
    if ((((local_d8 & 0xff) == 0x7f) && (((int)local_d8 >> 8 & 0xffU) == 0x13)) &&
       ((int)local_b0[1] != 0)) {
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("Expected stop.\n");
      }
      *(undefined4 *)(local_b0 + 1) = 0;
      if (*(int *)(local_18 + 0x28) != 2) {
        if (DAT_004d1208 != 0) {
          if (DAT_004ce358 != 0) {
            FUN_0045c940(&local_60,local_18);
            local_100 = local_60;
            uStack_f8 = uStack_58;
            local_f0 = local_50;
            uVar6 = FUN_0043d920(&local_100);
            FUN_0040b5b8("LLW: SIGSTOP caught for %s while stopping threads.\n",uVar6);
          }
          return (long *)0x0;
        }
        if (DAT_004ce358 != 0) {
          if ((int)local_b0[0xe] == 0) {
            pcVar7 = "continue";
          }
          else {
            pcVar7 = "step";
          }
          FUN_0045c940(&local_48,local_18);
          local_100 = local_48;
          uStack_f8 = uStack_40;
          local_f0 = local_38;
          uVar6 = FUN_0043d920(&local_100);
          FUN_0040b5b8("LLW: %s %s, 0, 0 (discard delayed SIGSTOP)\n",pcVar7,uVar6);
        }
        FUN_00464d68(local_b0,(int)local_b0[0xe],0,0);
        return (long *)0x0;
      }
      if (DAT_004ce358 != 0) {
        FUN_0045c940(&local_78,local_18);
        local_100 = local_78;
        uStack_f8 = uStack_70;
        local_f0 = local_68;
        uVar6 = FUN_0043d920(&local_100);
        FUN_0040b5b8("LLW: resume_stop SIGSTOP caught for %s.\n",uVar6);
      }
    }
    *(undefined4 *)(local_b0 + 10) = 1;
    *(uint *)((long)local_b0 + 0x54) = local_d8;
    return local_b0;
  }
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("LLFE: %d exited.\n",local_d4);
  }
  iVar3 = FUN_00465878(local_b0);
  if (iVar3 != 0) {
    FUN_00461a48(local_b0);
  }
  if (*(int *)(local_10 + 0x40) == 0) {
    FUN_0045c970(local_18);
    iVar3 = FUN_0045e794();
    if (iVar3 == 0) {
      bVar1 = false;
      goto LAB_00460b04;
    }
  }
  bVar1 = true;
LAB_00460b04:
  if (bVar1) {
    FUN_00463b10(local_b0,local_d8);
  }
  else {
    FUN_0045cd94(local_b0);
    local_b0 = (long *)0x0;
  }
  return local_b0;
}

