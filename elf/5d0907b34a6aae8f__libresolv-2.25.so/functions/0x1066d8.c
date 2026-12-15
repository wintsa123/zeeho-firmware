// 功能：功能未能确认；可见对 getenv、fopen 的调用。
// rea decompile_all
// name: __res_hostalias
// address: 0x1066d8
// body: available
// range: 0x1066d8-0x10689f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * __res_hostalias(long param_1,char *param_2,char *param_3,long param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  FILE *__stream;
  ushort **ppuVar5;
  ushort *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte local_2000 [8191];
  undefined1 local_1;
  
  if (((uint)*(undefined8 *)(param_1 + 8) >> 0xc & 1) != 0) {
    return (char *)0x0;
  }
  pcVar4 = getenv("HOSTALIASES");
  if ((pcVar4 == (char *)0x0) || (__stream = fopen(pcVar4,"rce"), __stream == (FILE *)0x0)) {
    return (char *)0x0;
  }
  setbuf(__stream,(char *)0x0);
  local_1 = 0;
  do {
    pcVar4 = fgets((char *)local_2000,0x2000,__stream);
    bVar1 = local_2000[0];
    if ((pcVar4 == (char *)0x0) || (local_2000[0] == 0)) goto LAB_00106848;
    ppuVar5 = __ctype_b_loc();
    pbVar7 = local_2000;
    while (((*ppuVar5)[bVar1] >> 0xd & 1) == 0) {
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
      if (bVar1 == 0) goto LAB_00106848;
    }
    *pbVar7 = 0;
    iVar3 = ns_samename((char *)local_2000,param_2);
  } while (iVar3 != 1);
  puVar6 = *ppuVar5;
  while( true ) {
    if ((puVar6[pbVar7[1]] >> 0xd & 1) == 0) break;
    pbVar7 = pbVar7 + 1;
  }
  if (pbVar7[1] == 0) {
LAB_00106848:
    fclose(__stream);
    return (char *)0x0;
  }
  pbVar8 = pbVar7 + 2;
  if (pbVar7[2] != 0) {
    uVar2 = puVar6[pbVar7[2]];
    while ((uVar2 >> 0xd & 1) == 0) {
      pbVar8 = pbVar8 + 1;
      if (*pbVar8 == 0) break;
      uVar2 = puVar6[*pbVar8];
    }
  }
  *pbVar8 = 0;
  strncpy(param_3,(char *)(pbVar7 + 1),param_4 - 1U);
  param_3[param_4 - 1U] = '\0';
  fclose(__stream);
  return param_3;
}

