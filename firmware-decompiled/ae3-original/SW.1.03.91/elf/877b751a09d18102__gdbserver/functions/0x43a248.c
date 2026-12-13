// 功能：功能未能确认；可见对 fwrite、strtol 的调用。
// rea decompile_all
// name: FUN_0043a248
// address: 0x43a248
// body: available
// range: 0x43a248-0x43b033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43ad5c to 0x405600 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043a248(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  char *local_b8;
  int local_ac;
  undefined8 local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  int local_80;
  undefined1 local_79;
  undefined8 local_78;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 *local_60;
  long local_58;
  undefined4 local_4c;
  long local_48;
  uint local_40;
  undefined1 local_39;
  undefined8 local_38;
  undefined8 local_30;
  int local_24;
  char local_1d;
  int local_1c;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 local_4;
  
  local_18 = (undefined8 *)FUN_00430988();
  local_80 = -1;
  FUN_0042dfa8();
  DAT_004d07e4 = 0;
  local_1c = FUN_0042e230(local_18[0xaa]);
  if (local_1c < 1) {
    FUN_0042d2b4();
    return 0xffffffff;
  }
  DAT_004d07e4 = 1;
  local_1d = *(char *)local_18[0xaa];
  switch(local_1d) {
  case '!':
    DAT_004d07e0 = 1;
    FUN_0042e538(local_18[0xaa]);
    break;
  default:
    *(undefined1 *)local_18[0xaa] = 0;
    break;
  case '?':
    FUN_0043895c(local_18[0xaa]);
    break;
  case 'C':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else {
      FUN_004177a4(local_18[0xaa] + 1,&local_79,1);
      iVar3 = FUN_00418d04(local_79);
      if (iVar3 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_00418d2c(local_79);
      }
      FUN_004384fc(local_18[0xaa],0,local_4);
    }
    break;
  case 'D':
    FUN_00432c94(local_18[0xaa]);
    break;
  case 'G':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else if (*(int *)(local_18 + 0xac) < 0) {
      iVar3 = FUN_0043cf04();
      if (iVar3 == 0) {
        FUN_0042e574(local_18[0xaa]);
      }
      else {
        local_68 = FUN_0042b5cc(DAT_004ce700,1);
        FUN_0042bd10(local_68,local_18[0xaa] + 1);
        FUN_0042e538(local_18[0xaa]);
      }
    }
    else {
      FUN_0042e574(local_18[0xaa]);
    }
    break;
  case 'H':
    if (((*(char *)(local_18[0xaa] + 1) != 'c') && (*(char *)(local_18[0xaa] + 1) != 'g')) &&
       (*(char *)(local_18[0xaa] + 1) != 's')) {
      *(undefined1 *)local_18[0xaa] = 0;
      break;
    }
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
      break;
    }
    FUN_0042d770(&local_98,local_18[0xaa] + 2,0);
    cVar2 = FUN_00409e64(&local_98,&DAT_004cb8f8);
    if ((cVar2 == '\0') && (cVar2 = FUN_00409e64(&local_98,&DAT_004ca8c8), cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_98 = DAT_004cb8f8;
      uStack_90 = DAT_004cb900;
      local_88 = DAT_004cb908;
    }
    else {
      cVar2 = FUN_0043bc70(&local_98);
      if (cVar2 == '\0') {
        local_f0 = local_98;
        uStack_e8 = uStack_90;
        local_e0 = local_88;
        lVar5 = FUN_00424f00(&local_f0);
        if (lVar5 == 0) {
          FUN_0042e574(local_18[0xaa]);
          break;
        }
      }
      else {
        FUN_00425a0c(&local_98);
        local_60 = (undefined8 *)FUN_00424f5c();
        if (local_60 == (undefined8 *)0x0) {
          FUN_0042e574(local_18[0xaa]);
          break;
        }
        local_98 = *local_60;
        uStack_90 = local_60[1];
        local_88 = local_60[2];
      }
    }
    if (*(char *)(local_18[0xaa] + 1) == 'g') {
      cVar2 = FUN_00409e64(&local_98,&DAT_004cb8f8);
      if (cVar2 != '\0') {
        local_f0 = local_18[3];
        uStack_e8 = local_18[4];
        local_e0 = local_18[5];
        local_10 = (undefined8 *)FUN_00424f00(&local_f0);
        if (local_10 == (undefined8 *)0x0) {
          local_10 = (undefined8 *)FUN_00424e84();
        }
        local_98 = *local_10;
        uStack_90 = local_10[1];
        local_88 = local_10[2];
      }
      local_18[3] = local_98;
      local_18[4] = uStack_90;
      local_18[5] = local_88;
      FUN_0043cf04();
      if (DAT_004ce700 == 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/server.c"
                     ,0x1012,"%s: Assertion `%s\' failed.","int process_serial_event()",
                     "current_thread != NULL");
        goto LAB_0043a5f0;
      }
    }
    else {
LAB_0043a5f0:
      if (*(char *)(local_18[0xaa] + 1) == 'c') {
        *local_18 = local_98;
        local_18[1] = uStack_90;
        local_18[2] = local_88;
      }
    }
    FUN_0042e538(local_18[0xaa]);
    break;
  case 'M':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else {
      FUN_0042f2c0(local_18[0xaa] + 1,&local_78,&local_6c,&DAT_004d0830);
      iVar3 = FUN_00432850(local_78,DAT_004d0830,local_6c);
      if (iVar3 == 0) {
        FUN_0042e538(local_18[0xaa]);
      }
      else {
        FUN_0042e574(local_18[0xaa]);
      }
    }
    break;
  case 'Q':
    FUN_004317b8(local_18[0xaa]);
    break;
  case 'R':
    DAT_004d07e4 = 0;
    if (DAT_004d07e0 != 0) {
      iVar3 = FUN_00430c68();
      if (iVar3 != 0) {
        FUN_0043baf0(FUN_00438c74);
      }
      fwrite("GDBserver restarting\n",1,0x15,stderr);
      lVar5 = FUN_004302b0(&DAT_004d07f0);
      if (lVar5 == 0) {
        *(undefined4 *)(local_18 + 0xa3) = 0;
        *(undefined4 *)(local_18 + 0xa4) = 9;
      }
      else {
        pcVar7 = (code *)*DAT_004d0e18;
        uVar6 = FUN_004302b0(&DAT_004d07f0);
        (*pcVar7)(uVar6,&DAT_004d07f8);
        uVar6 = DAT_004cb900;
        if (*(int *)(local_18 + 0xa3) == 1) {
          local_18[3] = local_18[0xa7];
          local_18[4] = local_18[0xa8];
          local_18[5] = local_18[0xa9];
        }
        else {
          local_18[3] = DAT_004cb8f8;
          local_18[4] = uVar6;
          local_18[5] = DAT_004cb908;
        }
      }
      return 0;
    }
    *(undefined1 *)local_18[0xaa] = 0;
    break;
  case 'S':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else {
      FUN_004177a4(local_18[0xaa] + 1,&local_79,1);
      iVar3 = FUN_00418d04(local_79);
      if (iVar3 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_00418d2c(local_79);
      }
      FUN_004384fc(local_18[0xaa],1,local_4);
    }
    break;
  case 'T':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else {
      FUN_0042d770(&local_d0,local_18[0xaa] + 1,0);
      local_f0 = local_d0;
      uStack_e8 = uStack_c8;
      local_e0 = local_c0;
      lVar5 = FUN_00424f00(&local_f0);
      if (lVar5 == 0) {
        FUN_0042e574(local_18[0xaa]);
      }
      else {
        local_f0 = local_d0;
        uStack_e8 = uStack_c8;
        local_e0 = local_c0;
        iVar3 = (*(code *)DAT_004d0e18[7])(&local_f0);
        if (iVar3 == 0) {
          FUN_0042e574(local_18[0xaa]);
        }
        else {
          FUN_0042e538(local_18[0xaa]);
        }
      }
    }
    break;
  case 'X':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else {
      iVar3 = FUN_0042f43c(local_18[0xaa] + 1,local_1c + -1,&local_78,&local_6c,&DAT_004d0830);
      if ((iVar3 < 0) || (iVar3 = FUN_00432850(local_78,DAT_004d0830,local_6c), iVar3 != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        FUN_0042e574(local_18[0xaa]);
      }
      else {
        FUN_0042e538(local_18[0xaa]);
      }
    }
    break;
  case 'Z':
  case 'z':
    local_39 = *(undefined1 *)(local_18[0xaa] + 1);
    local_40 = (uint)(local_1d == 'Z');
    local_48 = local_18[0xaa] + 3;
    local_48 = FUN_00417714(local_48,&local_a8);
    uVar4 = strtol((char *)(local_48 + 1),&local_a0,0x10);
    local_4c = (undefined4)uVar4;
    if (local_40 == 0) {
      local_ac = FUN_00428860(local_39,local_a8,uVar4 & 0xffffffff);
    }
    else {
      local_58 = FUN_00428744(local_39,local_a8,uVar4 & 0xffffffff,&local_ac);
      if (local_58 != 0) {
        local_ac = 0;
        FUN_004289e8(local_58);
        local_b8 = local_a0;
        FUN_0043a060(local_58,&local_b8);
      }
    }
    if (local_ac == 0) {
      FUN_0042e538(local_18[0xaa]);
    }
    else if (local_ac == 1) {
      *(undefined1 *)local_18[0xaa] = 0;
    }
    else {
      FUN_0042e574(local_18[0xaa]);
    }
    break;
  case 'c':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else {
      local_4 = 0;
      FUN_004384fc(local_18[0xaa],0,0);
    }
    break;
  case 'g':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else if (*(int *)(local_18 + 0xac) < 0) {
      iVar3 = FUN_0043cf04();
      if (iVar3 == 0) {
        FUN_0042e574(local_18[0xaa]);
      }
      else {
        local_30 = FUN_0042b5cc(DAT_004ce700,1);
        FUN_0042bbd8(local_30,local_18[0xaa]);
      }
    }
    else {
      FUN_0043e250();
      local_38 = FUN_0042b92c();
      iVar3 = FUN_0044ac74(*(undefined4 *)(local_18 + 0xac),local_38,0xffffffff);
      if (iVar3 == 0) {
        FUN_0042bbd8(local_38,local_18[0xaa]);
      }
      else {
        FUN_0042e574(local_18[0xaa]);
      }
      FUN_0042b9b4(local_38);
    }
    break;
  case 'k':
    DAT_004d07e4 = 0;
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      return 0;
    }
    fwrite("Killing all inferiors\n",1,0x16,stderr);
    FUN_0043baf0(FUN_00438c74);
    if (DAT_004d07e0 == 0) {
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    *(undefined4 *)(local_18 + 0xa3) = 0;
    *(undefined4 *)(local_18 + 0xa4) = 9;
    return 0;
  case 'm':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else {
      FUN_0042f184(local_18[0xaa] + 1,&local_78,&local_6c);
      local_24 = FUN_00432728(local_78,DAT_004d0830,local_6c);
      if (local_24 < 0) {
        FUN_0042e574(local_18[0xaa]);
      }
      else {
        FUN_00417a3c(DAT_004d0830,local_18[0xaa],local_24);
      }
    }
    break;
  case 'q':
    FUN_0043509c(local_18[0xaa],local_1c,&local_80);
    break;
  case 's':
    iVar3 = FUN_00430c68();
    if (iVar3 == 0) {
      FUN_0042e574(local_18[0xaa]);
    }
    else {
      local_4 = 0;
      FUN_004384fc(local_18[0xaa],1,0);
    }
    break;
  case 'v':
    FUN_0043806c(local_18[0xaa],local_1c,&local_80);
  }
  if (local_80 == -1) {
    FUN_0042dc80(local_18[0xaa]);
  }
  else {
    FUN_0042dc58(local_18[0xaa],local_80);
  }
  DAT_004d07e4 = 0;
  if (DAT_004d07e8 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

