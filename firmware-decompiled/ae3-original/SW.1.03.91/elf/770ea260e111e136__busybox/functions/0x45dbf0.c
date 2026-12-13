// 功能：功能未能确认；可见对 putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_0045dbf0
// address: 0x45dbf0
// body: available
// range: 0x45dbf0-0x45ddb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045dbf0(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStack_10 [8];
  uint local_8;
  
  if ((DAT_004be484 & 0x30) == 0) {
    uVar9 = 0;
    uVar10 = 0;
    while (puVar6 = *(undefined8 **)(param_1 + uVar10 * 8), puVar6 != (undefined8 *)0x0) {
      pcVar7 = (char *)FUN_00481f68(auStack_10,*puVar6);
      uVar14 = local_8;
      if ((DAT_004be484 >> 0xf & 1) != 0) {
        uVar14 = local_8 + 2;
        while (cVar3 = *pcVar7, cVar3 != '\0') {
          pcVar7 = pcVar7 + 1;
          if (cVar3 == '\"' || cVar3 == '\\') {
            uVar14 = uVar14 + 1;
          }
        }
      }
      uVar10 = (ulong)((int)uVar10 + 1);
      if (uVar9 < uVar14) {
        uVar9 = uVar14;
      }
    }
    iVar4 = 5;
    if ((DAT_004be484 & 0x100) == 0) {
      iVar4 = 0;
    }
    uVar9 = (DAT_004be484 & 8) + 2 + iVar4 + uVar9;
    uVar14 = 0;
    if (uVar9 != 0) {
      uVar14 = DAT_004be070._4_4_ / uVar9;
    }
    if (1 < uVar14) {
      uVar15 = 0;
      if (uVar14 != 0) {
        uVar15 = param_2 / uVar14;
      }
      if (uVar14 * uVar15 < param_2) {
        uVar15 = uVar15 + 1;
      }
      goto LAB_0045dc84;
    }
  }
  else {
    uVar9 = 0;
  }
  uVar14 = 1;
  uVar15 = param_2;
LAB_0045dc84:
  iVar4 = 0;
  iVar5 = 0x4a2a8a;
  uVar12 = uVar14;
  for (uVar11 = 0; uVar15 != uVar11; uVar11 = uVar11 + 1) {
    uVar13 = uVar12 - uVar14;
    iVar5 = 0;
    uVar1 = uVar11;
    do {
      uVar2 = uVar1;
      if ((DAT_004be484 & 0x200) != 0) {
        uVar2 = uVar13;
      }
      if (uVar2 < param_2) {
        iVar8 = 0;
        if (iVar5 != 0) {
          printf("%*s",(ulong)(uint)(iVar4 - iVar5),&DAT_004abdba);
          iVar8 = iVar4;
        }
        iVar4 = iVar8 + uVar9;
        iVar5 = FUN_0045d7ac(*(undefined8 *)(param_1 + (ulong)uVar2 * 8));
        iVar5 = iVar8 + iVar5;
      }
      uVar13 = uVar13 + 1;
      uVar1 = uVar1 + uVar15;
    } while (uVar12 != uVar13);
    iVar5 = putchar_unlocked(10);
    uVar12 = uVar12 + uVar14;
  }
  return iVar5;
}

