// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00136814
// address: 0x136814
// body: available
// range: 0x136814-0x136bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00136814(long param_1,ulong param_2,char *param_3,long param_4,long *param_5)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  char *__s1;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  char *__s2;
  long lVar13;
  
  lVar12 = *(long *)(param_1 + 8);
  param_2 = param_2 & 0xffffffff;
LAB_0013685c:
  cVar2 = *param_3;
  lVar4 = param_2 * 0x10;
  lVar13 = lVar12 + lVar4;
  if (cVar2 == '\0') {
    return lVar13;
  }
  if (cVar2 != '.') {
    if ((cVar2 == '[') && (((byte)(&DAT_001aa320)[(byte)param_3[1]] >> 2 & 1) != 0)) {
      if (*(char *)(lVar12 + lVar4) != '\x06') {
        return 0;
      }
      uVar10 = 1;
      uVar7 = 0;
      while( true ) {
        bVar3 = param_3[uVar10];
        if (((byte)(&DAT_001aa320)[(int)(uint)bVar3] >> 2 & 1) == 0) break;
        uVar10 = (ulong)((int)uVar10 + 1);
        uVar7 = (ulong)(((uint)bVar3 + (int)uVar7 * 10) - 0x30);
      }
      if (bVar3 == 0x5d) {
        param_3 = param_3 + ((int)uVar10 + 1);
        do {
          uVar10 = 1;
          while( true ) {
            uVar8 = (uint)uVar10;
            iVar5 = (int)uVar7;
            if (*(uint *)(lVar13 + 4) < uVar8) break;
            bVar3 = *(byte *)(lVar13 + uVar10 * 0x10 + 1);
            if (iVar5 == 0) {
              if ((bVar3 & 4) == 0) break;
            }
            else {
              uVar7 = (ulong)(iVar5 - (uint)((bVar3 & 4) == 0));
            }
            iVar5 = FUN_00117c50();
            uVar10 = (ulong)(uint)((int)uVar10 + iVar5);
          }
          iVar6 = (int)param_2;
          if ((*(byte *)(lVar13 + 1) >> 5 & 1) == 0) goto LAB_00136b34;
          param_2 = (ulong)(uint)(iVar6 + *(int *)(lVar13 + 8));
          lVar13 = lVar12 + param_2 * 0x10;
        } while( true );
      }
    }
    *param_5 = (long)param_3;
    return 0;
  }
  if (*(char *)(lVar12 + lVar4) != '\a') {
    return 0;
  }
  pcVar1 = param_3 + 1;
  if (param_3[1] == '\"') {
    uVar10 = 1;
    while( true ) {
      cVar2 = pcVar1[uVar10];
      iVar5 = (int)uVar10;
      if (cVar2 == '\"' || cVar2 == '\0') break;
      uVar10 = (ulong)(iVar5 + 1);
    }
    uVar8 = iVar5 - 1;
    if (cVar2 == '\0') goto LAB_001368c0;
    __s2 = param_3 + 2;
    uVar9 = iVar5 + 1;
  }
  else {
    for (uVar8 = 0; (cVar2 = pcVar1[uVar8], cVar2 != '.' && cVar2 != '\0' && (cVar2 != '['));
        uVar8 = uVar8 + 1) {
    }
    __s2 = pcVar1;
    uVar9 = uVar8;
  }
  if (uVar8 != 0) {
    uVar10 = 1;
    do {
      while( true ) {
        uVar11 = (uint)uVar10;
        iVar5 = (int)param_2;
        if (uVar11 <= *(uint *)(lVar13 + 4)) break;
        if ((*(byte *)(lVar13 + 1) >> 5 & 1) == 0) {
          if (param_4 == 0) {
            return 0;
          }
          iVar6 = FUN_00136148(param_1,7,2,0);
          uVar10 = FUN_00136148(param_1,5,uVar9,pcVar1);
          lVar12 = FUN_00136734(param_1,pcVar1 + uVar9,param_4,param_5);
          if (*(char *)(param_1 + 0x20) != '\0') {
            return 0;
          }
          if (lVar12 == 0) {
            return 0;
          }
          lVar13 = *(long *)(param_1 + 8) + param_2 * 0x10;
          lVar4 = *(long *)(param_1 + 8) + (uVar10 & 0xffffffff) * 0x10;
          *(int *)(lVar13 + 8) = iVar6 - iVar5;
          *(byte *)(lVar13 + 1) = *(byte *)(lVar13 + 1) | 0x20;
          *(byte *)(lVar4 + 1) = *(byte *)(lVar4 + 1) | 1;
          return lVar12;
        }
        uVar10 = 1;
        param_2 = (ulong)(uint)(iVar5 + *(int *)(lVar13 + 8));
        lVar13 = lVar12 + param_2 * 0x10;
      }
      lVar4 = lVar13 + uVar10 * 0x10;
      if ((*(byte *)(lVar4 + 1) & 1) == 0) {
        if (uVar8 + 2 == *(uint *)(lVar4 + 4)) {
          __s1 = (char *)(*(long *)(lVar4 + 8) + 1);
          goto LAB_00136928;
        }
      }
      else if (uVar8 == *(uint *)(lVar4 + 4)) {
        __s1 = *(char **)(lVar4 + 8);
LAB_00136928:
        iVar6 = strncmp(__s1,__s2,(ulong)uVar8);
        if (iVar6 == 0) goto code_r0x00136938;
      }
      iVar5 = FUN_00117c50(lVar13 + (ulong)(uVar11 + 1) * 0x10);
      uVar10 = (ulong)(uVar11 + 1 + iVar5);
    } while( true );
  }
LAB_001368c0:
  *param_5 = (long)pcVar1;
  return 0;
LAB_00136b34:
  if (*(uint *)(lVar13 + 4) < uVar8) {
    if (iVar5 == 0 && param_4 != 0) {
      iVar5 = FUN_00136148(param_1,6,1,0);
      lVar12 = FUN_00136734(param_1,param_3,param_4,param_5);
      if (*(char *)(param_1 + 0x20) == '\0') {
        if (lVar12 == 0) {
          return 0;
        }
        lVar13 = *(long *)(param_1 + 8) + param_2 * 0x10;
        *(int *)(lVar13 + 8) = iVar5 - iVar6;
        *(byte *)(lVar13 + 1) = *(byte *)(lVar13 + 1) | 0x20;
        return lVar12;
      }
    }
    return 0;
  }
  param_2 = (ulong)(iVar6 + uVar8);
  goto LAB_0013685c;
code_r0x00136938:
  param_3 = pcVar1 + uVar9;
  param_2 = (ulong)(iVar5 + uVar11 + 1);
  goto LAB_0013685c;
}

