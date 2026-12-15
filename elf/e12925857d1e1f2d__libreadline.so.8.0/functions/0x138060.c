// 功能：功能未能确认；可见对 history_list、strlen 的调用。
// rea decompile_all
// name: FUN_00138060
// address: 0x138060
// body: available
// range: 0x138060-0x1382af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00138060(char *param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  size_t sVar8;
  size_t sVar9;
  int iVar10;
  long lVar11;
  char *__s2;
  char *__s;
  int iVar12;
  
  if (((param_1 != (char *)0x0) && (uVar1 = param_3 & 2, *param_1 != '\0')) && (history_length != 0)
     ) {
    iVar10 = (int)param_2;
    iVar12 = history_offset;
    if (history_length <= history_offset) {
      if (-1 < iVar10) {
        return -1;
      }
      iVar12 = history_length + -1;
    }
    lVar7 = history_list();
    sVar8 = strlen(param_1);
    iVar3 = (int)sVar8;
    sVar8 = (size_t)iVar3;
    iVar2 = iVar3;
    if (uVar1 != 0) {
      iVar2 = 1;
    }
    while ((-1 < iVar12 || (param_2 >> 0x1f & 1) == 0 &&
           ((iVar10 < 0 || (history_length != iVar12))))) {
      __s = (char *)**(undefined8 **)(lVar7 + (long)iVar12 * 8);
      sVar9 = strlen(__s);
      iVar4 = (int)sVar9;
      if (uVar1 == 0 && iVar4 < iVar3) {
LAB_00138140:
        iVar4 = iVar12 + -1;
        if (-1 < iVar10) {
          iVar4 = iVar12 + 1;
        }
        iVar12 = iVar4;
      }
      else {
        if ((param_3 & 1) != 0) {
          if (uVar1 == 0) {
            if ((iVar3 == 0) ||
               ((*param_1 == *__s && (iVar4 = strncmp(param_1,__s,sVar8), iVar4 == 0)))) {
              history_offset = iVar12;
              return 0;
            }
          }
          else {
            iVar4 = fnmatch(param_1,__s,0);
            if (iVar4 == 0) {
              history_offset = iVar12;
              return 0;
            }
          }
          goto LAB_00138140;
        }
        if (iVar10 < 0) {
          for (lVar11 = (long)(iVar4 - iVar2); iVar4 = (int)lVar11, -1 < iVar4; lVar11 = lVar11 + -1
              ) {
            if (uVar1 == 0) {
              if (iVar3 == 0) {
                history_offset = iVar12;
                return iVar4;
              }
              if (*param_1 == __s[lVar11]) {
                iVar5 = strncmp(param_1,__s + lVar11,sVar8);
                goto LAB_00138208;
              }
            }
            else {
              iVar5 = fnmatch(param_1,__s + lVar11,0);
LAB_00138208:
              if (iVar5 == 0) {
                history_offset = iVar12;
                return iVar4;
              }
            }
          }
          iVar12 = iVar12 + -1;
        }
        else {
          for (__s2 = __s; iVar5 = (int)__s2 - (int)__s, iVar5 <= iVar4 - iVar3; __s2 = __s2 + 1) {
            if (uVar1 == 0) {
              if (iVar3 == 0) {
                history_offset = iVar12;
                return iVar5;
              }
              if (*param_1 == *__s2) {
                iVar6 = strncmp(param_1,__s2,sVar8);
                goto LAB_00138274;
              }
            }
            else {
              iVar6 = fnmatch(param_1,__s2,0);
LAB_00138274:
              if (iVar6 == 0) {
                history_offset = iVar12;
                return iVar5;
              }
            }
          }
          iVar12 = iVar12 + 1;
        }
      }
    }
  }
  return -1;
}

