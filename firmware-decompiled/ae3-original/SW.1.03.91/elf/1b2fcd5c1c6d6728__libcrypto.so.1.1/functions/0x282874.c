// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00282874
// address: 0x282874
// body: available
// range: 0x282874-0x2829bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00282874(void *param_1,void *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  
  iVar6 = memcmp(param_1,param_2,(long)param_3);
  if (0 < iVar6) {
    lVar7 = 0;
    do {
      iVar6 = (int)lVar7;
      if (param_3 <= iVar6) break;
      pcVar2 = (char *)((long)param_1 + lVar7);
      pcVar1 = (char *)((long)param_2 + lVar7);
      lVar7 = lVar7 + 1;
    } while (*pcVar1 == *pcVar2);
    lVar7 = (long)(param_3 + -1);
    do {
      iVar8 = (int)lVar7;
      if (iVar8 < 0) goto LAB_002828c0;
    } while ((*(char *)((long)param_1 + lVar7) == '\0') &&
            (pcVar1 = (char *)((long)param_2 + lVar7), lVar7 = lVar7 + -1, *pcVar1 == -1));
    if (iVar8 <= iVar6) {
      if (iVar8 < iVar6) {
LAB_002828c0:
        return iVar6 << 3;
      }
      bVar3 = *(byte *)((long)param_1 + (long)iVar6);
      bVar4 = *(byte *)((long)param_2 + (long)iVar6);
      bVar5 = bVar3 ^ bVar4;
      if (bVar5 == 0xf) {
        iVar8 = 4;
      }
      else if (bVar5 < 0x10) {
        if (bVar5 == 3) {
          iVar8 = 6;
        }
        else if (bVar5 == 7) {
          iVar8 = 5;
        }
        else {
          if (bVar5 != 1) {
            return -1;
          }
          iVar8 = 7;
        }
      }
      else if (bVar5 == 0x3f) {
        iVar8 = 2;
      }
      else if (bVar5 == 0x7f) {
        iVar8 = 1;
      }
      else {
        if (bVar5 != 0x1f) {
          return -1;
        }
        iVar8 = 3;
      }
      if ((bVar3 & (bVar4 ^ 0xff)) == 0) {
        iVar8 = iVar8 + iVar6 * 8;
        if (bVar5 != (bVar4 & (bVar3 ^ 0xff))) {
          iVar8 = -1;
        }
        return iVar8;
      }
    }
  }
  return -1;
}

