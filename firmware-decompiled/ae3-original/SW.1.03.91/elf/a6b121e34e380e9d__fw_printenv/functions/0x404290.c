// 功能：功能未能确认；可见对 strlen、strpbrk 的调用。
// rea decompile_all
// name: FUN_00404290
// address: 0x404290
// body: available
// range: 0x404290-0x4044ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00404290(char *param_1,char *param_2,undefined1 *param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  char *pcVar7;
  ulong uVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  char *pcVar13;
  
  if (param_3 == (undefined1 *)0x0 || param_1 == (char *)0x0) {
    return 0xffffffea;
  }
  if (*param_2 == '\0') {
    sVar6 = strlen(param_1);
    cVar2 = param_1[(int)sVar6];
    pcVar11 = param_1 + (int)sVar6;
joined_r0x004043f4:
    while (cVar2 == ' ') {
      pcVar11 = pcVar11 + 1;
      cVar2 = *pcVar11;
    }
    puVar12 = param_3;
    if (cVar2 == ':') {
      pcVar10 = pcVar11 + 1;
      cVar2 = pcVar11[1];
      while (cVar2 == ' ') {
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar10;
      }
      pcVar11 = strpbrk(pcVar10,", ");
      iVar4 = (int)pcVar11 - (int)pcVar10;
      if (pcVar11 == (char *)0x0) {
        sVar6 = strlen(pcVar10);
        iVar4 = (int)sVar6;
      }
      puVar12 = param_3 + iVar4;
      memcpy(param_3,pcVar10,(long)iVar4);
    }
    *puVar12 = 0;
    return 0;
  }
  pcVar13 = param_1 + -1;
  pcVar11 = (char *)0x0;
  iVar4 = 0;
  pcVar10 = param_1;
LAB_004042e4:
  pcVar5 = strstr(pcVar10,param_2);
  do {
    if (pcVar5 == (char *)0x0) {
      if (pcVar11 == (char *)0x0) {
        return 0xfffffffe;
      }
      cVar2 = pcVar11[iVar4];
      pcVar11 = pcVar11 + iVar4;
      goto joined_r0x004043f4;
    }
    sVar6 = strlen(param_2);
    pcVar7 = pcVar5 + -1;
    pbVar9 = (byte *)(pcVar5 + sVar6);
    if (pcVar5[-1] == ' ') {
      if (pcVar7 < param_1) {
        pcVar10 = pcVar7;
      }
      else {
        do {
          pcVar7 = pcVar7 + -1;
          if (*pcVar7 != ' ') {
            bVar3 = *pcVar7 != ',';
            goto LAB_00404344;
          }
          pcVar10 = pcVar13;
        } while (pcVar7 != pcVar13);
      }
      pcVar7 = pcVar10;
      bVar3 = true;
    }
    else {
      bVar3 = pcVar5[-1] != ',';
    }
LAB_00404344:
    bVar1 = pcVar5[sVar6];
    while (bVar1 == 0x20) {
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
    }
    pcVar10 = pcVar5 + 1;
    if (((bVar3 && param_1 != pcVar5) && (pcVar7 != pcVar13)) || (0x3a < bVar1)) goto LAB_004042e4;
    uVar8 = ~(0x400100000000001U >> ((ulong)bVar1 & 0x3f));
    if ((uVar8 & 1) == 0) {
      iVar4 = (int)sVar6;
    }
    if ((uVar8 & 1) == 0) {
      pcVar11 = pcVar5;
    }
    pcVar5 = strstr(pcVar10,param_2);
  } while( true );
}

