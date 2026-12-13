// 功能：功能未能确认；可见对 ptrace 的调用。
// rea decompile_all
// name: FUN_0045cf4c
// address: 0x45cf4c
// body: available
// range: 0x45cf4c-0x45d8e3 inclusive
// range: 0x45d8f8-0x45d903 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0045cf4c(undefined8 *param_1,undefined4 param_2)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 unaff_w19;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_11c;
  undefined8 *local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 auStack_f0 [24];
  long *local_d8;
  uint local_cc;
  ulong local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  int local_2c;
  long local_28;
  undefined4 local_1c;
  long local_18;
  int local_c;
  long local_8;
  
  local_11c = param_2;
  local_118 = param_1;
  local_8 = FUN_00430988();
  local_a8 = (long *)*local_118;
  local_c = FUN_00472334(local_11c);
  local_18 = *local_a8;
  if (*(int *)(local_a8 + 4) != 0xb) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                 ,0x1e4,"%s: Assertion `%s\' failed.","int handle_extended_wait(lwp_info**, int)",
                 "event_lwp->waitstatus.kind == TARGET_WAITKIND_IGNORE");
  }
  *(undefined4 *)((long)local_a8 + 0x14) = 8;
  if (((local_c == 1) || (local_c == 2)) || (local_c == 3)) {
    uVar5 = FUN_0045c98c(local_18);
    ptrace(PTRACE_GETEVENTMSG,uVar5,0,&local_c8);
    iVar3 = FUN_0045cab0(&DAT_004d1200,local_c8 & 0xffffffff,&local_cc);
    if (iVar3 == 0) {
      local_2c = FUN_00472600(local_c8 & 0xffffffff,&local_cc,0x40000000);
      if (local_2c == -1) {
        FUN_0044d628("waiting for new child");
      }
      if ((long)local_2c == local_c8) {
        if ((local_cc & 0xff) != 0x7f) {
          FUN_0040d450("wait returned unexpected status 0x%x",local_cc);
        }
      }
      else {
        FUN_0040d450("wait returned unexpected PID %d",local_2c);
      }
    }
    if ((local_c == 1) || (local_c == 2)) {
      FUN_00409e20(&local_a0,local_c8 & 0xffffffff,local_c8,0);
      local_c0 = local_a0;
      uStack_b8 = uStack_98;
      local_b0 = local_90;
      if (DAT_004ce358 != 0) {
        FUN_0045c940(auStack_88,local_18);
        uVar5 = FUN_0042ffd4(auStack_88);
        uVar4 = FUN_00425a0c(&local_c0);
        FUN_0040b5b8("HEW: Got fork event from LWP %ld, new child is %d\n",uVar5,uVar4);
      }
      local_40 = FUN_0045ce68(local_c8,0);
      if (local_40 == 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                     ,0x21e,"%s: Assertion `%s\' failed.",
                     "int handle_extended_wait(lwp_info**, int)","child_proc != NULL");
      }
      local_140 = local_c0;
      uStack_138 = uStack_b8;
      local_130 = local_b0;
      local_d8 = (long *)FUN_0045de4c(&local_140);
      if (local_d8 == (long *)0x0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                     ,0x220,"%s: Assertion `%s\' failed.",
                     "int handle_extended_wait(lwp_info**, int)","child_lwp != NULL");
      }
      *(undefined4 *)(local_d8 + 2) = 1;
      *(undefined4 *)(local_d8 + 0x11) = 1;
      *(undefined4 *)(local_d8 + 10) = 0;
      local_48 = *local_d8;
      *(undefined4 *)(local_48 + 0x28) = 2;
      *(undefined4 *)(local_48 + 0x30) = 1;
      if ((DAT_004d1208 == 2) || (local_a8[0xd] != 0)) {
        if (DAT_004ce358 != 0) {
          FUN_0040b5b8("HEW: leaving child suspended\n");
        }
        *(undefined4 *)((long)local_d8 + 0xc) = 1;
      }
      local_50 = FUN_004252ec(local_18);
      *(undefined4 *)(local_40 + 4) = *(undefined4 *)(local_50 + 4);
      if (((local_a8[0xd] == 0) || (iVar3 = FUN_0045cb94(), iVar3 == 0)) || (local_c != 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_004293a4(local_18);
      }
      FUN_0042ac54(local_48,local_18);
      local_58 = FUN_0043e1b8();
      FUN_0043e1e8(local_58,*(undefined8 *)(local_50 + 0x48));
      *(undefined8 *)(local_40 + 0x48) = local_58;
      if (PTR_FUN_004caee0 != (undefined *)0x0) {
        (*(code *)PTR_FUN_004caee0)(local_50,local_40);
      }
      if (local_c == 1) {
        *(undefined4 *)(local_a8 + 4) = 4;
      }
      else if (local_c == 2) {
        *(undefined4 *)(local_a8 + 4) = 5;
      }
      local_a8[5] = local_c0;
      local_a8[6] = uStack_b8;
      local_a8[7] = local_b0;
      *(undefined4 *)(local_a8 + 10) = 1;
      *(undefined4 *)((long)local_a8 + 0x54) = local_11c;
      local_a8[8] = (long)local_d8;
      local_d8[8] = (long)local_a8;
      if ((local_a8[0xd] == 0) || (iVar3 = FUN_0045cb94(), iVar3 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_0042903c(local_48);
        iVar3 = FUN_00429668(local_18);
        if (iVar3 == 0) {
          FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                       ,0x26c,"%s: Assertion `%s\' failed.",
                       "int handle_extended_wait(lwp_info**, int)",
                       "has_single_step_breakpoints (event_thr)");
        }
        iVar3 = FUN_00429668(local_48);
        if (iVar3 != 0) {
          FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                       ,0x26d,"%s: Assertion `%s\' failed.",
                       "int handle_extended_wait(lwp_info**, int)",
                       "!has_single_step_breakpoints (child_thr)");
        }
      }
      unaff_w19 = 0;
    }
    else {
      if (DAT_004ce358 != 0) {
        uVar5 = FUN_0045c98c(local_18);
        FUN_0040b5b8("HEW: Got clone event from LWP %ld, new child is LWP %ld\n",uVar5,local_c8);
      }
      uVar4 = FUN_0045c970(local_18);
      FUN_00409e20(&local_70,uVar4,local_c8,0);
      local_c0 = local_70;
      uStack_b8 = uStack_68;
      local_b0 = local_60;
      local_140 = local_70;
      uStack_138 = uStack_68;
      local_130 = local_60;
      local_38 = FUN_0045de4c(&local_140);
      *(undefined4 *)(local_38 + 0x10) = 1;
      if ((DAT_004d1208 == 2) || (local_a8[0xd] != 0)) {
        *(undefined4 *)(local_38 + 0xc) = 1;
      }
      if (((int)local_cc >> 8 & 0xffU) == 0x13) {
        if (*(int *)(local_8 + 0x40) != 0) {
          *(undefined4 *)(local_38 + 0x20) = 0xe;
          *(undefined4 *)(local_38 + 0x50) = 1;
          *(uint *)(local_38 + 0x54) = local_cc;
        }
      }
      else {
        *(undefined4 *)(local_38 + 8) = 1;
        *(undefined4 *)(local_38 + 0x50) = 1;
        *(uint *)(local_38 + 0x54) = local_cc;
      }
      local_140 = local_c0;
      uStack_138 = uStack_b8;
      local_130 = local_b0;
      FUN_00477d24(local_18,&local_140);
      unaff_w19 = 1;
    }
  }
  else if (local_c == 5) {
    *(undefined4 *)(local_a8 + 4) = 7;
    if ((local_a8[0xd] == 0) || (iVar3 = FUN_0045cb94(), iVar3 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_004297ac(local_18);
      iVar3 = FUN_00429668(local_18);
      if (iVar3 == 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                     ,0x2a9,"%s: Assertion `%s\' failed.",
                     "int handle_extended_wait(lwp_info**, int)",
                     "has_single_step_breakpoints (event_thr)");
      }
    }
    unaff_w19 = 0;
  }
  else if ((local_c == 4) && (*(int *)(local_8 + 0x3c) != 0)) {
    FUN_00412170(auStack_f0);
    if (DAT_004ce358 != 0) {
      uVar5 = FUN_0045c98c(local_18);
                    /* try { // try from 0045d718 to 0045d83b has its CatchHandler @ 0045d8e4 */
      FUN_0040b5b8("HEW: Got exec event from LWP %ld\n",uVar5);
    }
    FUN_0045c940(&local_140,local_18);
    local_108 = local_140;
    uStack_100 = uStack_138;
    local_f8 = local_130;
    local_1c = FUN_00425a0c(&local_108);
    local_28 = FUN_004252ec(local_18);
    uVar5 = FUN_0046ae84(local_28 + 0x30);
    FUN_0046ae98(auStack_f0,uVar5);
    FUN_0045f420(local_28);
    DAT_004ce700 = 0;
    local_28 = FUN_0045ce68(local_1c,0);
    local_140 = local_108;
    uStack_138 = uStack_100;
    local_130 = local_f8;
    local_a8 = (long *)FUN_0045de4c(&local_140);
    local_18 = *local_a8;
    if (local_18 != DAT_004ce700) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x2cc,"%s: Assertion `%s\' failed.","int handle_extended_wait(lwp_info**, int)",
                   "current_thread == event_thr");
    }
    FUN_0045cf00(local_18);
    *(undefined4 *)(local_a8 + 4) = 6;
    FUN_0045c98c(local_18);
    FUN_004719e0();
    plVar2 = local_a8;
    lVar6 = FUN_0044d5e8();
    plVar2[5] = lVar6;
    *(undefined4 *)(local_a8 + 2) = 1;
    *(undefined4 *)(local_a8 + 10) = 1;
    *(undefined4 *)((long)local_a8 + 0x54) = local_11c;
    *(undefined4 *)(local_18 + 0x28) = 0;
    *(undefined4 *)(local_18 + 0x30) = 0xb;
    *(undefined4 *)((long)local_a8 + 0x14) = 8;
    lVar6 = local_28 + 0x30;
    uVar5 = FUN_0046ae84(auStack_f0);
    FUN_0046ae98(lVar6,uVar5);
    *local_118 = local_a8;
    unaff_w19 = 0;
    FUN_004135b4(auStack_f0);
  }
  else {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                 ,0x2e8,"unknown ptrace event %d",local_c);
  }
  return unaff_w19;
}

