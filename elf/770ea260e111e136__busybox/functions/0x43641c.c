// 功能：功能未能确认；可见对 strpbrk、strlen 的调用。
// rea decompile_all
// name: FUN_0043641c
// address: 0x43641c
// body: available
// range: 0x43641c-0x4365f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0043641c(char *param_1,uint param_2,int *param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  size_t __n;
  char *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  uint uVar11;
  
  pcVar5 = &DAT_004a351e;
  if (param_3 == (int *)0x0) {
    pcVar5 = &DAT_004a351f;
  }
  pcVar5 = strpbrk(param_1,pcVar5);
  if (pcVar5 != (char *)0x0) {
    pcVar8 = pcVar5;
    pcVar10 = param_1;
    if ((param_2 & 1) != 0) {
      __n = (long)pcVar5 - (long)param_1;
      sVar6 = strlen(pcVar5);
      lVar3 = DAT_004be058;
      lVar1 = __n + 1 + sVar6;
      if ((param_2 & 8) == 0) {
        if ((param_2 >> 4 & 1) == 0) {
          pcVar5 = (char *)FUN_00433ef4(lVar1);
        }
        else {
          pcVar5 = (char *)FUN_00408b4c();
        }
      }
      else {
        uVar9 = *(undefined8 *)(DAT_004be058 + 8);
        pcVar5 = (char *)FUN_00435fc4(lVar1,DAT_004bde98);
        pcVar10 = (char *)(*(long *)(lVar3 + 8) + (long)((int)param_1 - (int)uVar9));
        pcVar8 = pcVar10 + __n;
      }
      param_1 = pcVar5;
      if (__n == 0) {
      }
      else {
        memcpy(pcVar5,pcVar10,__n);
        pcVar5 = pcVar5 + __n;
      }
    }
    uVar11 = param_2 & 2;
    uVar4 = uVar11;
    while (cVar2 = *pcVar8, cVar2 != '\0') {
      pcVar7 = pcVar8 + 1;
      if (cVar2 == -0x78) {
        uVar11 = uVar4;
      }
      else {
        if (cVar2 == '\\') {
          uVar11 = 0;
        }
        else if (cVar2 == -0x7f) {
          if (((uVar11 != 0) && (uVar11 = (byte)pcVar8[1] - 0x21 & 0xff, uVar11 < 0x3e)) &&
             ((0x3c00000040001201U >> ((ulong)uVar11 & 0x3f) & 1) != 0)) {
            *pcVar5 = '\\';
            pcVar5 = pcVar5 + 1;
          }
          pcVar8 = pcVar7;
          uVar11 = uVar4;
        }
        else if ((param_3 == (int *)0x0) || (pcVar8 != pcVar10 + *param_3)) {
          uVar11 = uVar4;
        }
        else {
          *param_3 = (int)pcVar5 - (int)param_1;
          uVar4 = 0;
          param_3 = (int *)0x0;
          uVar11 = 0;
        }
        pcVar7 = pcVar8 + 1;
        *pcVar5 = *pcVar8;
        pcVar5 = pcVar5 + 1;
      }
      pcVar8 = pcVar7;
    }
    *pcVar5 = '\0';
    if ((param_2 & 8) != 0) {
      DAT_004bde98 = pcVar5 + 1;
    }
  }
  return param_1;
}

