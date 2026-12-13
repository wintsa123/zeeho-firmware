// 功能：功能未能确认；可见对 snprintf、lseek64 的调用。
// rea decompile_all
// name: FUN_00408bb4
// address: 0x408bb4
// body: available
// range: 0x408bb4-0x409027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408bb4(undefined4 param_1,int *param_2,uint param_3,undefined8 *param_4,ulonglong param_5,
                int param_6,int param_7,undefined4 *param_8,undefined8 param_9,int param_10,
                code *param_11)

{
  ulong uVar1;
  int iVar2;
  __off64_t _Var3;
  char *pcVar4;
  undefined8 uVar5;
  code *pcVar6;
  code **ppcVar7;
  int iVar8;
  undefined4 local_80b8;
  uint local_80b4;
  undefined8 *local_80b0;
  undefined8 uStack_80a8;
  undefined4 local_80a0;
  undefined1 auStack_8098 [112];
  char local_8028;
  char acStack_8020 [16384];
  code *local_4020;
  undefined8 *local_4018;
  undefined1 *local_4010;
  
  uStack_80a8 = 0;
  local_80a0 = 0;
  local_80b8 = param_1;
  local_80b4 = param_3;
  local_80b0 = param_4;
  memset(&local_4020,0,0x4020);
  memset(auStack_8098,0,0x78);
  if (param_11 == (code *)0x0) {
    param_11 = FUN_00408640;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  iVar2 = FUN_0040b2e0(param_9);
  if (iVar2 != 0) {
    return -0xe;
  }
  if (param_10 == 0) {
    if (param_7 == 0) {
      if (param_5 != 0) {
        pcVar6 = (code *)0x0;
LAB_00408f84:
        if (param_2 == (int *)0x0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *param_2;
        }
        if (4 < DAT_004374f8) {
          snprintf(acStack_8020,0x800,"[%s] : offset has been defined: %llu bytes","copyfile",
                   param_5);
          FUN_0040a164(2,0,5,acStack_8020);
        }
        _Var3 = lseek64(iVar2,param_5,0);
        if (_Var3 < 0) {
          if (0 < DAT_004374f8) {
            if (DAT_004374f8 < 4) {
              pcVar4 = "ERROR : offset argument: seek failed";
              goto LAB_00408d10;
            }
            pcVar4 = "ERROR %s : %s : %d : offset argument: seek failed";
            uVar5 = 0x1d5;
            goto LAB_00408cf8;
          }
          goto LAB_00408c94;
        }
        if (param_7 != 0) goto LAB_00408e08;
      }
      pcVar6 = FUN_00408a60;
      ppcVar7 = (code **)&local_80b8;
    }
    else {
      if ((param_7 == 1) && (1 < DAT_004374f8)) {
        snprintf(acStack_8020,0x800,
                 "[%s] : compressed argument: boolean form is deprecated, use the string form",
                 "copyfile");
        FUN_0040a164(2,0,2,acStack_8020);
      }
      if (1 < param_7 - 1U) {
        if (4 < DAT_004374f8) {
          snprintf(acStack_8020,0x800,
                   "[%s] : Requested decompression method (%d) is not configured!","copyfile",
                   param_7);
          FUN_0040a164(2,0,5,acStack_8020);
        }
        iVar2 = -0x16;
        goto LAB_00408c98;
      }
      iVar2 = inflateInit2_(auStack_8098,0x1f,"1.2.11",0x70);
      if (iVar2 != 0) {
        if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            pcVar4 = "ERROR : inflateInit2 failed";
            goto LAB_00408d10;
          }
          pcVar4 = "ERROR %s : %s : %d : inflateInit2 failed";
          uVar5 = 0x1b5;
          goto LAB_00408cf8;
        }
        goto LAB_00408c94;
      }
      local_8028 = '\x01';
      pcVar6 = FUN_00408784;
      local_4010 = auStack_8098;
      if (param_5 != 0) goto LAB_00408f84;
LAB_00408e08:
      local_4020 = FUN_00408a60;
      ppcVar7 = &local_4020;
      local_4018 = (undefined8 *)&local_80b8;
    }
    iVar8 = 0;
    while( true ) {
      iVar2 = (*pcVar6)(ppcVar7,acStack_8020,0x4000);
      if (iVar2 < 0) break;
      if (iVar2 == 0) {
        iVar2 = FUN_0040b2e0(param_9);
        if (iVar2 != 0) goto LAB_00408c94;
        FUN_00408980(param_1,acStack_8020,-(int)*param_4 & 3,param_4,param_8,0);
        iVar2 = 0;
        if (param_8 != (undefined4 *)0x0) {
          *param_8 = local_80a0;
        }
        break;
      }
      if (param_6 == 0) {
        iVar2 = (*param_11)(param_2,acStack_8020,iVar2);
        if (iVar2 < 0) {
          iVar2 = -0x1c;
          break;
        }
        uVar1 = 0;
        if ((ulong)param_3 != 0) {
          uVar1 = ((ulong)(param_3 - local_80b4) * 100) / (ulong)param_3;
        }
        if (iVar8 != (int)uVar1) {
          FUN_004132ac(uVar1 & 0xffffffff);
          iVar8 = (int)uVar1;
        }
      }
    }
  }
  else {
    FUN_0040b4a4();
    FUN_0040b4b0();
    if (0 < DAT_004374f8) {
      if (DAT_004374f8 < 4) {
        pcVar4 = "ERROR : decrypt initialization failure, aborting";
LAB_00408d10:
        strcpy(acStack_8020,pcVar4);
      }
      else {
        pcVar4 = "ERROR %s : %s : %d : decrypt initialization failure, aborting";
        uVar5 = 0x1a4;
LAB_00408cf8:
        snprintf(acStack_8020,0x800,pcVar4,"core/cpio_utils.c","copyfile",uVar5);
      }
      FUN_0040a164(4,0,1,acStack_8020);
    }
LAB_00408c94:
    iVar2 = -0xe;
  }
LAB_00408c98:
  if (local_8028 != '\0') {
    inflateEnd(auStack_8098);
  }
  return iVar2;
}

