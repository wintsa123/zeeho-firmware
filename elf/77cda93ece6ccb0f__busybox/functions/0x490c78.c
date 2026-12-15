// 功能：功能未能确认；函数体调用了 FUN_0048eeb0、FUN_0048ed88。
// rea decompile_all
// name: FUN_00490c78
// address: 0x490c78
// body: available
// range: 0x490c78-0x490e43 inclusive
// range: 0x490e48-0x490e7b inclusive
// range: 0x490e80-0x490efb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char * FUN_00490c78(long param_1,char *param_2,char *param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined1 *extraout_x10;
  undefined1 *extraout_x10_00;
  undefined1 *extraout_x10_01;
  undefined1 *puVar7;
  char *pcVar8;
  long extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  long lVar9;
  int extraout_w12;
  char *pcVar10;
  char *pcVar11;
  
  cVar3 = *param_2;
  bVar1 = false;
  pcVar5 = param_3;
  pcVar8 = param_2;
  pcVar11 = param_2;
  pcVar10 = param_3;
  if (cVar3 == '$') goto LAB_00490d00;
LAB_00490cd4:
  *pcVar5 = cVar3;
  pcVar11 = pcVar8 + 1;
  pcVar5 = pcVar5 + 1;
  cVar3 = pcVar8[1];
  if ((param_4 != 0) && (cVar3 == ':')) {
    if (bVar1) {
      bVar1 = false;
      cVar2 = FUN_0048eeb0(pcVar10,(long)pcVar5 - (long)pcVar10);
      cVar3 = ':';
      if (cVar2 == '\0') {
        pcVar5 = pcVar10;
      }
      pcVar10 = pcVar5;
      goto LAB_00490cf8;
    }
    pcVar10 = pcVar5;
    goto LAB_00490cf8;
  }
joined_r0x00490cf0:
  do {
    if (cVar3 == '\0') {
LAB_00490d80:
      if (bVar1) {
        cVar3 = FUN_0048eeb0(pcVar10,(long)pcVar5 - (long)pcVar10);
        if (cVar3 == '\0') {
          pcVar5 = pcVar10;
        }
      }
      *pcVar5 = '\0';
      return param_3;
    }
LAB_00490cf8:
    pcVar8 = pcVar11;
    if (cVar3 != '$') goto LAB_00490cd4;
LAB_00490d00:
    pcVar5 = pcVar10;
    pcVar11 = pcVar11 + 1;
    uVar4 = FUN_0048ed88(param_2,pcVar11,"ORIGIN",param_4,DAT_00525130);
    pcVar10 = pcVar5;
    if (uVar4 == 0) {
      uVar4 = FUN_0048ed88(param_2,pcVar11,"PLATFORM",param_4,0);
      if (uVar4 != 0) {
        puVar7 = extraout_x10_00;
        lVar9 = extraout_x11_00;
        if (DAT_00529dd8 - 1U < 0xfffffffffffffffd || DAT_00529dd8 == -2) goto LAB_00490dec;
        goto LAB_00490d3c;
      }
      uVar4 = FUN_0048ed88(param_2,pcVar11,&PTR_LAB_00507928,param_4,0);
      puVar7 = extraout_x10_01;
      lVar9 = extraout_x11_01;
      if (uVar4 != 0) {
        puVar6 = &UNK_00507930;
        goto LAB_00490d30;
      }
LAB_00490e48:
      *puVar7 = 0x24;
      cVar3 = *(char *)(lVar9 + 1);
      pcVar5 = puVar7 + 1;
      goto joined_r0x00490cf0;
    }
    bVar1 = false;
    puVar6 = *(undefined **)(param_1 + 0x338);
    puVar7 = extraout_x10;
    lVar9 = extraout_x11;
    if (extraout_w12 != 0) {
      bVar1 = (*(byte *)(param_1 + 0x314) & 3) == 0;
    }
LAB_00490d30:
    if (puVar6 + -1 < (undefined *)0xfffffffffffffffd || puVar6 == (undefined *)0xfffffffffffffffe)
    {
LAB_00490dec:
      pcVar11 = pcVar11 + uVar4;
      pcVar5 = (char *)FUN_00401b40(puVar7);
      cVar3 = *pcVar11;
      goto joined_r0x00490cf0;
    }
LAB_00490d3c:
    if (uVar4 < 2) goto LAB_00490e48;
    pcVar11 = pcVar11 + uVar4;
    cVar3 = *pcVar11;
    if (cVar3 == '\0') goto LAB_00490d80;
    while (param_4 == 0 || cVar3 != ':') {
      pcVar11 = pcVar11 + 1;
      cVar3 = *pcVar11;
      if (cVar3 == '\0') goto LAB_00490d80;
    }
    if (param_4 == 0 || pcVar5 != param_3) {
      cVar3 = *pcVar11;
      goto LAB_00490cf8;
    }
    cVar3 = pcVar11[1];
    if (cVar3 != '\0') {
      pcVar11 = pcVar11 + 1;
      goto LAB_00490cf8;
    }
    cVar3 = *pcVar11;
  } while( true );
}

