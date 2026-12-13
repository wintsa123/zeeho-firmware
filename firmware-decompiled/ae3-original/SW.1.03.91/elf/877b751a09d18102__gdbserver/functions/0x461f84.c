// 功能：功能未能确认；可见对 ptrace、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_00461f84
// address: 0x461f84
// body: available
// range: 0x461f84-0x46371b inclusive
// range: 0x463730-0x463747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461f84(undefined8 *param_1,undefined8 *param_2,long *param_3,uint param_4)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 unaff_w20;
  undefined4 unaff_w22;
  undefined4 unaff_w23;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  uint local_19c;
  long *local_198;
  string asStack_190 [132];
  int local_10c;
  long local_108;
  int local_fc [5];
  long *local_e8;
  uint local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_44;
  int local_40;
  int local_3c;
  undefined8 local_38;
  undefined4 local_30;
  int local_2c;
  long local_28;
  string *local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_19c = param_4;
  local_198 = param_3;
  local_28 = FUN_00430988();
  if (DAT_004ce358 != 0) {
    FUN_00420664("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
    local_1c0 = *param_2;
    uStack_1b8 = param_2[1];
    local_1b0 = param_2[2];
    uVar7 = FUN_0043d920(&local_1c0);
    FUN_0040b5b8("linux_wait_1: [%s]\n",uVar7);
  }
  local_4 = 0x40000000;
  if ((local_19c & 1) != 0) {
    local_4 = 0x40000001;
  }
  local_10 = 0;
  local_14 = 0;
  local_2c = 0;
  *(int *)local_198 = 0xb;
  lVar8 = FUN_0046a148(unaff_w23);
  if (lVar8 == 0) {
    lVar8 = FUN_0046a1f0(unaff_w20);
    if (lVar8 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 1;
    }
  }
  else {
    local_18 = 1;
  }
  cVar3 = FUN_00409e64(&DAT_004d1210,&DAT_004cb8f8);
  if (cVar3 == '\0') {
    if (DAT_004ce358 != 0) {
      local_1c0 = DAT_004d1210;
      uStack_1b8 = DAT_004d1218;
      local_1b0 = DAT_004d1220;
      uVar7 = FUN_0043d920(&local_1c0);
      FUN_0040b5b8("step_over_bkpt set [%s], doing a blocking wait\n",uVar7);
    }
    local_1c0 = DAT_004d1210;
    uStack_1b8 = DAT_004d1218;
    local_1b0 = DAT_004d1220;
    local_8 = FUN_004616dc(&local_1c0,&local_dc,local_4 & 0xfffffffe);
  }
  else {
    local_1c0 = *param_2;
    uStack_1b8 = param_2[1];
    local_1b0 = param_2[2];
    local_8 = FUN_004616dc(&local_1c0,&local_dc,local_4);
  }
  if ((local_8 == 0) || ((local_8 == -1 && (local_18 == 0)))) {
    if ((local_19c & 1) == 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0xc66,"%s: Assertion `%s\' failed.",
                   "ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)",
                   "target_options & TARGET_WNOHANG");
    }
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("linux_wait_1 ret = null_ptid, TARGET_WAITKIND_IGNORE\n");
      FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
    }
    *(int *)local_198 = 0xb;
    uVar7 = DAT_004cb900;
    *param_1 = DAT_004cb8f8;
    param_1[1] = uVar7;
    param_1[2] = DAT_004cb908;
    return;
  }
  if (local_8 == -1) {
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("linux_wait_1 ret = null_ptid, TARGET_WAITKIND_NO_RESUMED\n");
      FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
    }
    *(int *)local_198 = 0xd;
    uVar7 = DAT_004cb900;
    *param_1 = DAT_004cb8f8;
    param_1[1] = uVar7;
    param_1[2] = DAT_004cb908;
    return;
  }
  local_e8 = (long *)FUN_00425044(DAT_004ce700);
  if (((local_dc & 0x7f) == 0) || ('\0' < (char)(((byte)local_dc & 0x7f) + 1) >> 1)) {
    if ((local_dc & 0x7f) == 0) {
      *(int *)local_198 = 0;
      *(uint *)(local_198 + 1) = (int)local_dc >> 8 & 0xff;
      if (DAT_004ce358 != 0) {
        FUN_0045c940(&local_d8,DAT_004ce700);
        local_1c0 = local_d8;
        uStack_1b8 = uStack_d0;
        local_1b0 = local_c8;
        uVar7 = FUN_0043d920(&local_1c0);
        FUN_0040b5b8("linux_wait_1 ret = %s, exited with retcode %d\n",uVar7,
                     (int)local_dc >> 8 & 0xff);
        FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
      }
    }
    else {
      *(int *)local_198 = 2;
      iVar5 = FUN_00418800(local_dc & 0x7f);
      *(int *)(local_198 + 1) = iVar5;
      if (DAT_004ce358 != 0) {
        FUN_0045c940(&local_c0,DAT_004ce700);
        local_1c0 = local_c0;
        uStack_1b8 = uStack_b8;
        local_1b0 = local_b0;
        uVar7 = FUN_0043d920(&local_1c0);
        FUN_0040b5b8("linux_wait_1 ret = %s, terminated with signal %d\n",uVar7,local_dc & 0x7f);
        FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
      }
    }
    if ((int)*local_198 == 0) {
      FUN_00461c80(param_1,local_e8,local_198);
      return;
    }
    FUN_0045c940(param_1,DAT_004ce700);
    return;
  }
  cVar3 = FUN_00409ecc(&DAT_004d1210,&DAT_004cb8f8);
  if (((cVar3 == '\0') || ((int)local_e8[0xb] != 1)) ||
     (((int)local_e8[0xe] == 0 && (iVar5 = FUN_00429c48(local_e8[9]), iVar5 != 0)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (bVar4) {
    local_fc[0] = 0;
    local_30 = 0;
    local_108 = local_e8[9];
    local_30 = (**(code **)(DAT_004d0e18 + 0x248))(&local_108);
    (**(code **)(DAT_004d0e18 + 0x238))(local_30,local_fc);
    if (DAT_004ce358 != 0) {
      FUN_0045c940(&local_a8,DAT_004ce700);
      local_1c0 = local_a8;
      uStack_1b8 = uStack_a0;
      local_1b0 = local_98;
      uVar7 = FUN_0043d920(&local_1c0);
      FUN_0040b5b8("step-over for %s executed software breakpoint\n",uVar7);
    }
    if (local_fc[0] != 0) {
      local_38 = FUN_0042b5cc(DAT_004ce700,1);
      local_e8[9] = local_e8[9] + (long)local_fc[0];
      (*(code *)PTR_FUN_004cae50)(local_38,local_e8[9]);
      iVar5 = (*(code *)PTR_FUN_004cae78)(local_e8[9]);
      if (iVar5 == 0) {
        *(undefined4 *)(local_e8 + 0xb) = 0;
      }
    }
  }
  iVar5 = FUN_0045cbb0();
  if ((iVar5 == 0) ||
     ((uVar1 = (int)local_dc >> 8, (uVar1 & 0xff) != 5 &&
      ((((uVar1 & 0xff) != 4 && ((uVar1 & 0xff) != 0xb)) ||
       (iVar5 = (*(code *)PTR_FUN_004cae78)(local_e8[9]), iVar5 == 0)))))) {
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  if (local_3c == 0) {
    local_c = FUN_00465878(local_e8);
  }
  else {
    local_10 = FUN_00429aac(local_e8[9]);
    local_c = FUN_00465878(local_e8);
    FUN_004298f0(local_e8[9]);
    local_14 = FUN_0045fd18(local_e8);
    if ((local_10 != 0) && (DAT_004ce358 != 0)) {
      FUN_0040b5b8("Hit a gdbserver breakpoint.\n");
    }
  }
  if ((((local_dc & 0xff) == 0x7f) && (((int)local_dc >> 8 & 0xffU) != 5)) &&
     ((iVar5 = FUN_0045cbcc(), iVar5 != 0 && (iVar5 = FUN_004098c4(), iVar5 != 0)))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (bVar4) {
    if (DAT_004ce358 != 0) {
      uVar1 = (int)local_dc >> 8;
      uVar7 = FUN_0045c98c(DAT_004ce700);
      FUN_0040b5b8("Got signal %d for LWP %ld.  Check if we need to defer or adjust it.\n",
                   uVar1 & 0xff,uVar7);
    }
    if ((*(int *)(DAT_004ce700 + 0x28) == 1) ||
       (iVar5 = FUN_0045ff78(local_e8,&local_dc), iVar5 == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      FUN_004603c0(local_e8,&local_dc);
      if (DAT_004ce358 != 0) {
        uVar7 = FUN_0045c98c(DAT_004ce700);
        FUN_0040b5b8("Signal %d for LWP %ld deferred (in jump pad)\n",(int)local_dc >> 8 & 0xff,
                     uVar7);
      }
      FUN_00464d68(local_e8,0,0,0);
      if (DAT_004ce358 != 0) {
        FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
      }
      FUN_00461c30(param_1,local_198);
      return;
    }
  }
  if ((int)local_e8[0x14] != 0) {
    if (DAT_004ce358 != 0) {
      uVar7 = FUN_0045c98c(DAT_004ce700);
      FUN_0040b5b8("LWP %ld was trying to move out of the jump pad (%d). Check if we\'re already there.\n"
                   ,uVar7,(int)local_e8[0x14]);
    }
    plVar2 = local_e8;
    local_14 = 1;
    uVar6 = FUN_0045fed0(local_e8,0);
    *(undefined4 *)(plVar2 + 0x14) = uVar6;
    if (((int)local_e8[0x14] != 1) && (local_e8[0x16] != 0)) {
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8(
                    "No longer need exit-jump-pad bkpt; removing it.stopping all threads momentarily.\n"
                    );
      }
      FUN_004641d8(1,local_e8);
      FUN_00428490(local_e8[0x16]);
      local_e8[0x16] = 0;
      FUN_004664a0(1,local_e8);
      if (*(int *)((long)local_e8 + 0xc) < 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                     ,0xd4e,"%s: Assertion `%s\' failed.",
                     "ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)",
                     "event_child->suspended >= 0");
      }
    }
    if ((int)local_e8[0x14] == 0) {
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("fast tracepoint finished collecting successfully.\n");
      }
      iVar5 = FUN_00460594(local_e8,&local_dc);
      if (iVar5 == 0) {
        if (DAT_004ce358 != 0) {
          FUN_0040b5b8("no deferred signals.\n");
        }
        if (DAT_004d1228 != 0) {
          *(int *)local_198 = 1;
          *(int *)(local_198 + 1) = 0;
          if (DAT_004ce358 != 0) {
            FUN_0045c940(&local_90,DAT_004ce700);
            local_1c0 = local_90;
            uStack_1b8 = uStack_88;
            local_1b0 = local_80;
            uVar7 = FUN_0043d920(&local_1c0);
            FUN_0040b5b8("linux_wait_1 ret = %s, stopped while stabilizing threads\n",uVar7);
            FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
          }
          FUN_0045c940(param_1,DAT_004ce700);
          return;
        }
      }
      else if (DAT_004ce358 != 0) {
        FUN_0040b5b8("dequeued one signal.\n");
      }
    }
  }
  if ((((local_dc & 0xff) == 0x7f) && (((int)local_dc >> 8 & 0xffU) == 0x85)) &&
     (iVar5 = FUN_00461d60(local_e8), iVar5 == 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (bVar4) {
    if (DAT_004ce358 != 0) {
      uVar7 = FUN_0045c98c(DAT_004ce700);
      FUN_0040b5b8("Ignored syscall for LWP %ld.\n",uVar7);
    }
    FUN_00464d68(local_e8,(int)local_e8[0xe],0,0);
    if (DAT_004ce358 != 0) {
      FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
    }
    FUN_00461c30(param_1,local_198);
    return;
  }
  if (((local_dc & 0xff) == 0x7f) && (*(int *)(DAT_004ce700 + 0x28) != 1)) {
    lVar8 = FUN_0042530c();
    uVar1 = (int)local_dc >> 8;
    if (((*(long *)(*(long *)(lVar8 + 0x50) + 8) != 0) &&
        (((uVar1 & 0xff) == 0x20 || ((uVar1 & 0xff) == 0x21)))) ||
       ((iVar5 = FUN_00418800(uVar1 & 0xff), *(int *)(local_28 + ((long)iVar5 + 0x14) * 4 + 4) != 0
        && (((((int)local_dc >> 8 & 0xffU) != 0x13 || (*(int *)(DAT_004ce700 + 0x28) != 2)) &&
            (iVar5 = FUN_00472374(local_dc), iVar5 == 0)))))) {
      bVar4 = true;
      goto LAB_00462c80;
    }
  }
  bVar4 = false;
LAB_00462c80:
  if (bVar4) {
    if (DAT_004ce358 != 0) {
      uVar1 = (int)local_dc >> 8;
      uVar7 = FUN_0045c98c(DAT_004ce700);
      FUN_0040b5b8("Ignored signal %d for LWP %ld.\n",uVar1 & 0xff,uVar7);
    }
    uVar7 = FUN_0045c98c(DAT_004ce700);
    lVar8 = ptrace(PTRACE_GETSIGINFO,uVar7,0,asStack_190);
    if (lVar8 == 0) {
      local_20 = asStack_190;
    }
    else {
      local_20 = (string *)0x0;
    }
    if (local_c == 0) {
      FUN_00464d68(local_e8,(int)local_e8[0xe],(int)local_dc >> 8 & 0xff,local_20);
    }
    else {
      FUN_00461a48(local_e8);
      FUN_00464368(local_e8,(int)local_dc >> 8 & 0xff,local_20);
      FUN_00466388();
    }
    if (DAT_004ce358 != 0) {
      FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
    }
    FUN_00461c30(param_1,local_198);
  }
  else {
    local_2c = FUN_0045cbe8(local_e8);
    if (((((local_3c == 0) || ((*(int *)(DAT_004ce700 + 0x28) == 1 && (local_2c == 0)))) ||
         ((int)local_e8[0xb] == 3)) ||
        ((((local_2c == 0 && (local_10 == 0)) && ((local_14 == 0 && (local_c == 0)))) &&
         ((*(int *)(DAT_004ce700 + 0x28) != 0 || ((int)local_e8[0xb] != 4)))))) ||
       (((iVar5 = FUN_00428f3c(local_e8[9]), iVar5 != 0 &&
         ((iVar5 = FUN_00428bec(local_e8[9]), iVar5 != 0 &&
          (iVar5 = FUN_00428dd8(local_e8[9]), iVar5 != 0)))) || ((int)local_e8[4] != 0xb)))) {
      local_40 = 1;
    }
    else {
      local_40 = 0;
    }
    FUN_00428ef8(local_e8[9]);
    if (local_40 == 0) {
      if (DAT_004ce358 != 0) {
        if (local_10 != 0) {
          FUN_0040b5b8("Hit a gdbserver breakpoint.\n");
        }
        if (local_c != 0) {
          FUN_0040b5b8("Step-over finished.\n");
        }
        if (local_14 != 0) {
          FUN_0040b5b8("Tracepoint event.\n");
        }
        iVar5 = FUN_0045cbe8(local_e8);
        if (iVar5 != 0) {
          uVar7 = FUN_0044d914(local_e8[9]);
          uVar9 = FUN_0044d914(local_e8[0xf]);
          uVar10 = FUN_0044d914(local_e8[0x10]);
          FUN_0040b5b8("Range stepping pc 0x%s [0x%s, 0x%s).\n",uVar7,uVar9,uVar10);
        }
      }
      if (PTR_FUN_004cae50 != (undefined *)0x0) {
        local_58 = FUN_0042b5cc(DAT_004ce700,1);
        (*(code *)PTR_FUN_004cae50)(local_58,local_e8[9]);
      }
      if (local_c == 0) {
        iVar5 = FUN_0045cb94();
        if ((iVar5 == 0) || (iVar5 = FUN_00429668(DAT_004ce700), iVar5 == 0)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if (bVar4) {
          FUN_004641d8(0,local_e8);
          FUN_0042903c(DAT_004ce700);
          FUN_004664a0(0,local_e8);
        }
      }
      else {
        FUN_00461a48(local_e8);
      }
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("proceeding all threads.\n");
      }
      FUN_00466388();
      if (DAT_004ce358 != 0) {
        FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
      }
      FUN_00461c30(param_1,local_198);
    }
    else {
      if (DAT_004ce358 != 0) {
        if ((int)local_e8[4] != 0xb) {
          FUN_0044d97c(asStack_190,local_e8 + 4);
          uVar7 = FUN_0045c98c(*local_e8);
          uVar9 = std::__cxx11::string::c_str();
                    /* try { // try from 0046310c to 0046310f has its CatchHandler @ 0046371c */
          FUN_0040b5b8("LWP %ld: extended event with waitstatus %s\n",uVar7,uVar9);
          std::__cxx11::string::~string(asStack_190);
        }
        if (*(int *)(DAT_004ce700 + 0x28) == 1) {
          if (local_e8[0xf] == local_e8[0x10]) {
            FUN_0040b5b8("GDB wanted to single-step, reporting event.\n");
          }
          else {
            iVar5 = FUN_0045cbe8(local_e8);
            if (iVar5 == 0) {
              FUN_0040b5b8("Out of step range, reporting event.\n");
            }
          }
        }
        if ((int)local_e8[0xb] == 3) {
          FUN_0040b5b8("Stopped by watchpoint.\n");
        }
        else {
          iVar5 = FUN_00428f3c(local_e8[9]);
          if (iVar5 != 0) {
            FUN_0040b5b8("Stopped by GDB breakpoint.\n");
          }
        }
        if (DAT_004ce358 != 0) {
          FUN_0040b5b8("Hit a non-gdbserver trap event.\n");
        }
      }
      iVar5 = FUN_0045cb94();
      if (iVar5 != 0) {
        local_10c = 0;
        if (DAT_004d0748 == 0) {
          FUN_0046a298(&local_10c);
        }
        else {
          local_10c = FUN_00429668(DAT_004ce700);
        }
        if (local_10c != 0) {
          FUN_004641d8(0,local_e8);
          if (DAT_004d0748 == 0) {
            FUN_0046a340(unaff_w22);
          }
          else {
            iVar5 = FUN_00429668(DAT_004ce700);
            if (iVar5 == 0) {
              FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                           ,0xe6a,"%s: Assertion `%s\' failed.",
                           "ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)",
                           "has_single_step_breakpoints (current_thread)");
            }
            FUN_0042903c(DAT_004ce700);
          }
          FUN_004664a0(0,local_e8);
        }
      }
      if (DAT_004d1228 == 0) {
        if (DAT_004d0748 == 0) {
          FUN_004641d8(0,0);
        }
        if (local_c != 0) {
          if (DAT_004d0748 == 0) {
            FUN_00461a48(local_e8);
          }
          else {
            FUN_004664a0(1,local_e8);
          }
        }
        cVar3 = FUN_00409e64(param_2,&DAT_004ca8c8);
        if (cVar3 != '\0') {
          *(undefined4 *)(local_e8 + 10) = 1;
          *(uint *)((long)local_e8 + 0x54) = local_dc;
          FUN_00461878(&local_e8);
          DAT_004ce700 = *local_e8;
          *(undefined4 *)(local_e8 + 10) = 0;
          local_dc = *(uint *)((long)local_e8 + 0x54);
        }
        if ((DAT_004d0748 == 0) && (*(long *)(DAT_004d0e18 + 0x1b0) != 0)) {
          (**(code **)(DAT_004d0e18 + 0x1b0))();
        }
      }
      else if (local_c != 0) {
        FUN_004664a0(1,local_e8);
      }
      if ((int)local_e8[4] == 0xb) {
        *(int *)local_198 = 1;
      }
      else {
        if (((int)local_e8[4] == 4) || ((int)local_e8[4] == 5)) {
          *(undefined8 *)(local_e8[8] + 0x40) = 0;
          local_e8[8] = 0;
        }
        lVar8 = local_e8[5];
        *local_198 = local_e8[4];
        local_198[1] = lVar8;
        lVar8 = local_e8[7];
        local_198[2] = local_e8[6];
        local_198[3] = lVar8;
        *(undefined4 *)(local_e8 + 4) = 0xb;
      }
      if ((((int)local_e8[0xb] == 1) && (*(int *)(local_28 + 0x44) == 0)) &&
         (local_44 = DAT_004cae70, DAT_004cae70 != 0)) {
        local_50 = FUN_0042b5cc(DAT_004ce700,1);
        (*(code *)PTR_FUN_004cae50)(local_50,local_e8[9] + (long)local_44);
      }
      uVar1 = (int)local_dc >> 8;
      if ((uVar1 & 0xff) == 0x85) {
        FUN_0045d9c0(local_e8,local_198 + 1);
        *(int *)local_198 = *(int *)((long)local_e8 + 0x14);
      }
      else if ((*(int *)(DAT_004ce700 + 0x28) == 2) && ((uVar1 & 0xff) == 0x13)) {
        *(int *)(local_198 + 1) = 0;
      }
      else if ((*(int *)(DAT_004ce700 + 0x28) == 2) && ((uVar1 & 0xff) != 0x13)) {
        iVar5 = FUN_00418800(uVar1 & 0xff);
        *(int *)(local_198 + 1) = iVar5;
      }
      else if ((int)*local_198 == 1) {
        iVar5 = FUN_00418800(uVar1 & 0xff);
        *(int *)(local_198 + 1) = iVar5;
      }
      cVar3 = FUN_00409e64(&DAT_004d1210,&DAT_004cb8f8);
      if (cVar3 == '\0') {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                     ,0xef6,"%s: Assertion `%s\' failed.",
                     "ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)",
                     "step_over_bkpt == null_ptid");
      }
      if (DAT_004ce358 != 0) {
        FUN_0045c940(&local_70,DAT_004ce700);
        local_1c0 = local_70;
        uStack_1b8 = uStack_68;
        local_1b0 = local_60;
        uVar7 = FUN_0043d920(&local_1c0);
        FUN_0040b5b8("linux_wait_1 ret = %s, %d, %d\n",uVar7,(int)*local_198,(int)local_198[1]);
        FUN_00420698("ptid_t linux_wait_1(ptid_t, target_waitstatus*, int)");
      }
      if ((int)*local_198 == 0) {
        FUN_00461c80(param_1,local_e8,local_198);
      }
      else {
        FUN_0045c940(param_1,DAT_004ce700);
      }
    }
  }
  return;
}

