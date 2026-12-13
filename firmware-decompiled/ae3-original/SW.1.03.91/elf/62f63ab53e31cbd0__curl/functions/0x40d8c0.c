// 功能：功能未能确认；可见对 strdup、strtok 的调用。
// rea decompile_all
// name: FUN_0040d8c0
// address: 0x40d8c0
// body: available
// range: 0x40d8c0-0x40da07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d8c0(long param_1,ulong *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *__ptr;
  char *pcVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  char *pcVar7;
  int iVar8;
  
  if (param_3 == (char *)0x0) {
    return 1;
  }
  __ptr = strdup(param_3);
  pcVar3 = __ptr;
  if (__ptr == (char *)0x0) {
LAB_0040d94c:
    uVar4 = 1;
  }
  else {
LAB_0040d904:
    pcVar3 = strtok(pcVar3,",");
    if (pcVar3 != (char *)0x0) {
      do {
        iVar8 = 0;
        pcVar7 = pcVar3;
        while( true ) {
          while( true ) {
            iVar2 = FUN_00410564(*pcVar7);
            if (iVar2 != 0) {
              ppuVar6 = &PTR_s_all_00416a31_0x12_004192c8;
              goto LAB_0040d984;
            }
            pcVar3 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar3;
            if (cVar1 != '-') break;
            iVar8 = 1;
          }
          if (cVar1 != '=') break;
          iVar8 = 2;
        }
      } while (cVar1 == '+');
      free(__ptr);
      goto LAB_0040d94c;
    }
    free(__ptr);
    uVar4 = 0;
  }
  return uVar4;
LAB_0040d984:
  if (*ppuVar6 == (undefined *)0x0) goto LAB_0040d9cc;
  iVar2 = curl_strequal(pcVar7);
  if (iVar2 != 0) {
    puVar5 = ppuVar6[1];
    if (iVar8 == 1) {
      puVar5 = (undefined *)(*param_2 & ((ulong)puVar5 ^ 0xffffffffffffffff));
    }
    else if (iVar8 != 2) {
      puVar5 = (undefined *)(*param_2 | (ulong)puVar5);
    }
    *param_2 = (ulong)puVar5;
    goto LAB_0040d9cc;
  }
  ppuVar6 = ppuVar6 + 2;
  goto LAB_0040d984;
LAB_0040d9cc:
  if (*ppuVar6 == (undefined *)0x0) {
    if (iVar8 == 2) {
      *param_2 = 0;
    }
    FUN_00409224(*(undefined8 *)(param_1 + 0x4a0),"unrecognized protocol \'%s\'\n",pcVar7);
  }
  pcVar3 = (char *)0x0;
  goto LAB_0040d904;
}

