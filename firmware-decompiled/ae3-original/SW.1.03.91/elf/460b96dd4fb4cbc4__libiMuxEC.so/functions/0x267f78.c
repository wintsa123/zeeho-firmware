// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00267f78
// address: 0x267f78
// body: available
// range: 0x267f78-0x26807b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00267f78(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  
  sVar3 = param_2;
  if (param_2 == param_4) {
    do {
      if (sVar3 == 0) goto LAB_00268038;
      sVar3 = sVar3 - 1;
      cVar4 = *(char *)((long)param_1 + sVar3);
      if (cVar4 == '@') {
        lVar7 = param_2 - sVar3;
        if (lVar7 == 0) goto LAB_00268030;
        cVar5 = *(char *)((long)param_3 + sVar3);
        cVar4 = '@';
        goto LAB_00267fd0;
      }
    } while (*(char *)((long)param_3 + sVar3) != '@');
    lVar7 = param_2 - sVar3;
    if (lVar7 == 0) {
LAB_00268030:
      if (sVar3 != 0) {
        param_2 = sVar3;
      }
LAB_00268038:
      iVar2 = memcmp(param_1,param_3,param_2);
      return iVar2 == 0;
    }
    if (cVar4 != '\0') {
      cVar5 = '@';
LAB_00267fd0:
      lVar6 = 1;
      do {
        if (cVar5 != cVar4) {
          cVar1 = cVar4 + ' ';
          if ((byte)(cVar4 + 0xbfU) < 0x1a) {
            cVar4 = cVar1;
            if ((byte)(cVar5 + 0xbfU) < 0x1a) goto LAB_00268060;
          }
          else {
            if (0x19 < (byte)(cVar5 + 0xbfU)) {
              return false;
            }
LAB_00268060:
            cVar5 = cVar5 + ' ';
          }
          if (cVar4 != cVar5) {
            return false;
          }
        }
        if (lVar7 == lVar6) goto LAB_00268030;
        cVar4 = *(char *)((long)param_1 + lVar6 + sVar3);
        cVar5 = ((char *)((long)param_3 + sVar3))[lVar6];
        lVar6 = lVar6 + 1;
      } while (cVar4 != '\0');
    }
  }
  return false;
}

