// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012a6a4
// address: 0x12a6a4
// body: available
// range: 0x12a6a4-0x12a8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0012a6a4(int param_1,int param_2,int param_3,ulong param_4)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  uint local_24;
  pollfd local_18 [3];
  
  uVar1 = param_4;
  if (0x7fffffff < (long)param_4) {
    uVar1 = 0x7fffffff;
  }
  auVar9 = ZEXT816(0);
  if ((param_1 == -1 && param_2 == -1) && (param_3 == -1)) {
    uVar3 = FUN_0012a5d8(uVar1 & 0xffffffff);
  }
  else {
    if ((long)param_4 < 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar1 & 0xffffffff;
      auVar9 = FUN_0010af94();
    }
    local_38 = auVar9._8_8_;
    uStack_30 = auVar9._0_8_;
    if (param_1 != -1) {
      local_18[0].events = 0xc3;
      local_18[0].revents = 0;
      local_18[0].fd = param_1;
    }
    uVar7 = (uint)(param_1 != -1);
    uVar3 = uVar7;
    if (param_2 != -1) {
      local_18[(int)uVar7].fd = param_2;
      local_18[(int)uVar7].events = 0xc3;
      local_18[(int)uVar7].revents = 0;
      uVar3 = uVar7 + 1;
    }
    local_24 = uVar3;
    if (param_3 != -1) {
      local_18[uVar3].fd = param_3;
      local_18[uVar3].events = 0x104;
      local_18[uVar3].revents = 0;
      local_24 = uVar3 + 1;
    }
    do {
      do {
        uVar6 = (uint)uVar8;
        if (param_4 == 0) {
          uVar6 = 0;
        }
        if ((long)param_4 < 0) {
          uVar6 = 0xffffffff;
        }
        uVar8 = (ulong)uVar6;
        iVar4 = poll(local_18,(long)(int)local_24,uVar6);
        if (iVar4 != -1) {
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          if (iVar4 != 0) {
            if (param_1 == -1) {
              uVar6 = 0;
            }
            else {
              bVar2 = (local_18[0]._4_4_ & 0x590000) != 0;
              uVar6 = (uint)bVar2;
              if ((local_18[0]._4_4_ & 0xa20000) != 0) {
                uVar6 = bVar2 | 4;
              }
            }
            if (param_2 != -1) {
              if ((local_18[(int)uVar7].revents & 0x59U) != 0) {
                uVar6 = uVar6 | 8;
              }
              if ((local_18[(int)uVar7].revents & 0xa2U) != 0) {
                uVar6 = uVar6 | 4;
              }
            }
            if (param_3 == -1) {
              return uVar6;
            }
            if ((local_18[(int)uVar3].revents & 0x104U) != 0) {
              uVar6 = uVar6 | 2;
            }
            if ((local_18[(int)uVar3].revents & 0x38U) == 0) {
              return uVar6;
            }
            return uVar6 | 4;
          }
          goto LAB_0012a80c;
        }
        piVar5 = __errno_location();
        if (*piVar5 != 0) {
          if (DAT_00161cc4 != 0) {
            return 0xffffffff;
          }
          if (*piVar5 != 4) {
            return 0xffffffff;
          }
        }
      } while ((long)param_4 < 1);
      auVar9 = FUN_0010af94();
      iVar4 = FUN_0010afdc(auVar9._0_8_,auVar9._8_8_,uStack_30,local_38);
      uVar6 = (int)uVar1 - iVar4;
      uVar8 = (ulong)uVar6;
    } while (0 < (int)uVar6);
LAB_0012a80c:
    uVar3 = 0;
  }
  return uVar3;
}

