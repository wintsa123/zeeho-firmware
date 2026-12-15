// 功能：功能未能确认；可见对 getpagesize、fgets 的调用。
// rea decompile_all
// name: FUN_00109400
// address: 0x109400
// body: available
// range: 0x109400-0x10967b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00109400(undefined8 *param_1,ulong *param_2,FILE *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  undefined8 uVar13;
  ushort **ppuVar14;
  int iVar15;
  long lVar16;
  char *pcVar17;
  byte local_800 [2048];
  
  iVar10 = getpagesize();
  param_2[6] = 0x7fffffff;
  iVar15 = 0;
  pcVar17 = (char *)0x0;
  while (pcVar12 = fgets((char *)local_800,0x800,param_3), pcVar12 != (char *)0x0) {
    pcVar12 = (char *)FUN_00109188();
    if (pcVar12 == (char *)0x0) goto LAB_00109474;
    if (iVar15 == 0) {
      *param_1 = pcVar12;
    }
    else if (pcVar17 != (char *)0x0) {
      *(char **)(pcVar17 + 0x88) = pcVar12;
    }
    iVar11 = sscanf((char *)local_800,"%128s %d %d %d %d %d %d",pcVar12,(int *)(pcVar12 + 0x9c),
                    (int *)(pcVar12 + 0x98),(int *)(pcVar12 + 0xa0),(int *)(pcVar12 + 0xb0),
                    (int *)(pcVar12 + 0xac),(int *)(pcVar12 + 0xa8));
    if (iVar11 < 7) {
      lVar16 = 0;
      bVar9 = false;
      fputs("unrecognizable data in  your slabinfo version 1.1\n\r",_stderr);
      goto LAB_00109520;
    }
    uVar3 = *(uint *)(pcVar12 + 0xa0);
    if (uVar3 < (uint)param_2[6]) {
      *(uint *)(param_2 + 6) = uVar3;
    }
    if (*(uint *)((long)param_2 + 0x34) < uVar3) {
      *(uint *)((long)param_2 + 0x34) = uVar3;
    }
    uVar1 = *(uint *)(pcVar12 + 0xa8);
    uVar2 = *(uint *)(pcVar12 + 0xac);
    uVar4 = *(uint *)(pcVar12 + 0x9c);
    uVar5 = *(uint *)(pcVar12 + 0x98);
    *(ulong *)(pcVar12 + 0x90) = (ulong)uVar2 * (ulong)uVar1 * (long)iVar10;
    if (uVar5 == 0) {
      pcVar12[0xb4] = '\0';
      pcVar12[0xb5] = '\0';
      pcVar12[0xb6] = '\0';
      pcVar12[0xb7] = '\0';
    }
    else {
      *(int *)(pcVar12 + 0xb4) = (int)(((float)uVar4 * 100.0) / (float)uVar5);
      *(int *)(param_2 + 5) = (int)param_2[5] + 1;
    }
    if (uVar3 != 0) {
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = (iVar10 * uVar1) / uVar3;
      }
      *(uint *)(pcVar12 + 0xa4) = uVar7;
    }
    iVar15 = iVar15 + 1;
    *(uint *)(param_2 + 2) = (int)param_2[2] + uVar5;
    *(uint *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + uVar4;
    iVar11 = *(int *)(pcVar12 + 0xb0);
    *param_2 = *param_2 + (ulong)uVar5 * (ulong)uVar3;
    param_2[1] = param_2[1] + (ulong)uVar3 * (ulong)uVar4;
    *(uint *)(param_2 + 3) = (int)param_2[3] + uVar2 * uVar1;
    *(uint *)((long)param_2 + 0x1c) = *(int *)((long)param_2 + 0x1c) + uVar2;
    *(int *)(param_2 + 4) = (int)param_2[4] + iVar11;
    pcVar17 = pcVar12;
  }
  if (pcVar17 == (char *)0x0) {
LAB_00109474:
    fputs("\rerror reading slabinfo!\n",_stderr);
    uVar13 = 1;
  }
  else {
    uVar3 = (uint)param_2[2];
    pcVar17[0x88] = '\0';
    pcVar17[0x89] = '\0';
    pcVar17[0x8a] = '\0';
    pcVar17[0x8b] = '\0';
    pcVar17[0x8c] = '\0';
    pcVar17[0x8d] = '\0';
    pcVar17[0x8e] = '\0';
    pcVar17[0x8f] = '\0';
    *(int *)((long)param_2 + 0x24) = iVar15;
    if (uVar3 != 0) {
      uVar8 = 0;
      if ((ulong)uVar3 != 0) {
        uVar8 = (undefined4)(*param_2 / (ulong)uVar3);
      }
      *(undefined4 *)((long)param_2 + 0x2c) = uVar8;
    }
    uVar13 = 0;
  }
  return uVar13;
LAB_00109520:
  bVar6 = local_800[lVar16];
  if (bVar6 == 0) goto LAB_00109474;
  if (bVar6 == 0x20) {
    bVar9 = true;
  }
  ppuVar14 = __ctype_b_loc();
  if ((((*ppuVar14)[bVar6] >> 10 & 1) != 0) && (bVar9)) {
    fprintf(_stderr,"Found an error in cache name at line %s\n",(char *)local_800);
    goto LAB_00109474;
  }
  lVar16 = lVar16 + 1;
  goto LAB_00109520;
}

