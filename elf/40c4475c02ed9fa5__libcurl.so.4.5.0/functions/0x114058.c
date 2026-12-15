// 功能：功能未能确认；可见对 strlen、memmove 的调用。
// rea decompile_all
// name: FUN_00114058
// address: 0x114058
// body: available
// range: 0x114058-0x114383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114248 to 0x11386c FUN_0011386c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00114058(long *param_1,uint param_2,char *param_3,size_t param_4)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  size_t sVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  code *pcVar13;
  
  if (param_4 == 0) {
    param_4 = strlen(param_3);
  }
  if (((((param_2 & 1) != 0) && ((*(uint *)(param_1[0x78] + 0x80) & 0xc) != 0)) &&
      (*(char *)((long)param_1 + 0x5dc) == 'A')) && (param_3 != (char *)0x0 && param_4 != 0)) {
    lVar11 = *param_1;
    if ((*(byte *)(lVar11 + 0x14d4) & 1) != 0) {
      if (*param_3 == '\n') {
        param_4 = param_4 - 1;
        memmove(param_3,param_3 + 1,param_4);
        *(long *)(lVar11 + 0x14d8) = *(long *)(lVar11 + 0x14d8) + 1;
      }
      *(byte *)(lVar11 + 0x14d4) = *(byte *)(lVar11 + 0x14d4) & 0xfe;
    }
    pcVar5 = memchr(param_3,0xd,param_4);
    if (pcVar5 != (char *)0x0) {
      pcVar9 = pcVar5;
      for (; pcVar5 < param_3 + (param_4 - 1); pcVar5 = pcVar5 + 1) {
        iVar4 = memcmp(pcVar5,"\r\n",2);
        if (iVar4 == 0) {
          pcVar1 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
          *pcVar9 = *pcVar1;
          *(long *)(lVar11 + 0x14d8) = *(long *)(lVar11 + 0x14d8) + 1;
        }
        else {
          cVar2 = *pcVar5;
          if (*pcVar5 == '\r') {
            cVar2 = '\n';
          }
          *pcVar9 = cVar2;
        }
        pcVar9 = pcVar9 + 1;
      }
      if (pcVar5 < param_3 + param_4) {
        if (*pcVar5 == '\r') {
          *pcVar9 = '\n';
          *(byte *)(lVar11 + 0x14d4) = *(byte *)(lVar11 + 0x14d4) | 1;
        }
        else {
          *pcVar9 = *pcVar5;
        }
        pcVar9 = pcVar9 + 1;
      }
      if (pcVar9 < param_3 + param_4) {
        *pcVar9 = '\0';
      }
      param_4 = (long)pcVar9 - (long)param_3;
    }
  }
  if (param_4 != 0) {
    lVar11 = *param_1;
    if ((*(uint *)(lVar11 + 0x1c0) >> 4 & 1) != 0) {
LAB_0011422c:
      uVar6 = FUN_0011386c(lVar11,param_2,param_3,param_4);
      return uVar6;
    }
    if ((param_2 & 1) == 0) {
      pcVar13 = (code *)0x0;
    }
    else {
      pcVar13 = *(code **)(lVar11 + 0x700);
    }
    if ((param_2 >> 1 & 1) == 0) {
      pcVar12 = (code *)0x0;
    }
    else {
      pcVar12 = *(code **)(lVar11 + 0x708);
      if ((pcVar12 == (code *)0x0) && (*(long *)(lVar11 + 0x698) != 0)) {
        pcVar12 = *(code **)(lVar11 + 0x700);
      }
    }
    uVar10 = param_4;
    pcVar5 = param_3;
    do {
      uVar3 = uVar10;
      if (0x4000 < uVar10) {
        uVar3 = 0x4000;
      }
      if (pcVar13 != (code *)0x0) {
        uVar7 = (*pcVar13)(pcVar5,1,uVar3,*(undefined8 *)(lVar11 + 0x688));
        if (uVar7 == 0x10000001) {
          if ((*(uint *)(param_1[0x78] + 0x84) >> 4 & 1) == 0) {
            param_3 = pcVar5;
            param_4 = uVar10;
            goto LAB_0011422c;
          }
          pcVar5 = "Write callback asked for PAUSE when not supported!";
          goto LAB_001142c0;
        }
        if (uVar3 != uVar7) {
          FUN_00113d60(lVar11,"Failed writing body (%zu != %zu)",uVar7,uVar3);
          return 0x17;
        }
      }
      pcVar5 = pcVar5 + uVar3;
      uVar10 = uVar10 - uVar3;
    } while (uVar10 != 0);
    if (pcVar12 != (code *)0x0) {
      FUN_00128824(lVar11,1);
      sVar8 = (*pcVar12)(param_3,1,param_4,*(undefined8 *)(lVar11 + 0x698));
      FUN_00128824(lVar11,0);
      if (sVar8 == 0x10000001) {
        param_2 = 2;
        goto LAB_0011422c;
      }
      if (param_4 != sVar8) {
        pcVar5 = "Failed writing header";
LAB_001142c0:
        FUN_00113d60(lVar11,pcVar5);
        return 0x17;
      }
    }
  }
  return 0;
}

