// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0018ff38
// address: 0x18ff38
// body: available
// range: 0x18ff38-0x1901b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0018ff38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            ulong param_5,int param_6,int param_7,int param_8,uint param_9)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  ulong uVar8;
  int iVar9;
  char *__s;
  undefined8 local_28;
  char acStack_20 [32];
  
  if (param_8 < 0) {
    param_8 = 0;
  }
  if ((param_9 >> 6 & 1) == 0) {
    if ((long)param_5 < 0) {
      param_5 = -param_5;
      iVar4 = 0x2d;
    }
    else if ((param_9 >> 1 & 1) == 0) {
      iVar4 = 0;
      if ((param_9 & 4) != 0) {
        iVar4 = 0x20;
      }
    }
    else {
      iVar4 = 0x2b;
    }
  }
  else {
    iVar4 = 0;
  }
  if ((param_9 >> 3 & 1) == 0) {
    __s = "";
  }
  else if (param_6 == 8) {
    __s = "0";
  }
  else {
    __s = "0x";
    if (param_6 != 0x10) {
      __s = "";
    }
  }
  uVar8 = (ulong)param_6;
  pcVar1 = "0123456789ABCDEF";
  if ((param_9 & 0x20) == 0) {
    pcVar1 = "0123456789abcdef";
  }
  lVar6 = 0;
  do {
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = param_5 / uVar8;
    }
    iVar3 = (int)lVar6;
    iVar9 = iVar3 + 1;
    acStack_20[lVar6] = pcVar1[param_5 - uVar2 * uVar8];
    lVar6 = lVar6 + 1;
    param_5 = uVar2;
  } while (uVar2 != 0 && iVar9 < 0x1a);
  if (iVar9 == 0x1a) {
    iVar9 = iVar3;
  }
  iVar3 = param_8 - iVar9;
  local_28 = (long)iVar9;
  acStack_20[local_28] = '\0';
  sVar7 = strlen(__s);
  if (iVar9 < param_8) {
    iVar9 = param_8;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  iVar9 = ((param_7 - iVar9) - (uint)(iVar4 != 0)) - (int)sVar7;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  if ((param_9 >> 4 & 1) != 0) {
    if (iVar3 < iVar9) {
      iVar3 = iVar9;
    }
    iVar9 = 0;
  }
  if ((param_9 & 1) == 0) {
    for (; iVar5 = 0, iVar9 != 0; iVar9 = iVar9 + -1) {
      iVar5 = FUN_0018fe08(param_1,param_2,param_3,param_4,0x20);
      if (iVar5 == 0) {
        return 0;
      }
    }
  }
  else {
    iVar5 = -iVar9;
  }
  if ((iVar4 == 0) || (iVar4 = FUN_0018fe08(param_1,param_2,param_3,param_4,iVar4), iVar4 != 0)) {
    for (; *__s != '\0'; __s = __s + 1) {
      iVar4 = FUN_0018fe08(param_1,param_2,param_3,param_4);
      if (iVar4 == 0) {
        return 0;
      }
    }
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      iVar4 = FUN_0018fe08(param_1,param_2,param_3,param_4,0x30);
      if (iVar4 == 0) {
        return 0;
      }
    }
    lVar6 = local_28;
    do {
      if ((int)lVar6 == 0) {
        while( true ) {
          if (iVar5 == 0) {
            return 1;
          }
          iVar4 = FUN_0018fe08(param_1,param_2,param_3,param_4,0x20);
          if (iVar4 == 0) break;
          iVar5 = iVar5 + 1;
        }
        return 0;
      }
      iVar4 = FUN_0018fe08(param_1,param_2,param_3,param_4,acStack_20[lVar6 + -1]);
      lVar6 = lVar6 + -1;
    } while (iVar4 != 0);
  }
  return 0;
}

