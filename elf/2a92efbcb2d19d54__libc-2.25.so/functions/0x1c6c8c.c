// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// rea decompile_all
// name: FUN_001c6c8c
// address: 0x1c6c8c
// body: available
// range: 0x1c6c8c-0x1c6c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c6c8c(char *param_1,undefined8 param_2,int param_3,long *param_4,long *param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  size_t sVar8;
  byte *pbVar10;
  byte *pbVar9;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  
  sVar8 = strlen(param_1);
  if ((int)sVar8 == 0) {
    uVar12 = 1;
  }
  else {
    uVar13 = sVar8 & 0xffffffff;
    pbVar10 = (byte *)(param_1 + ((int)sVar8 - 1));
    do {
      pbVar9 = pbVar10 + -1;
      uVar12 = (uint)*pbVar10 + (int)uVar13 * 0x10;
      uVar13 = (ulong)uVar12;
      pbVar10 = pbVar9;
    } while ((byte *)(param_1 + -1) != pbVar9);
    if (uVar12 == 0) {
      uVar12 = 1;
    }
  }
  uVar2 = *(uint *)(param_5 + 1);
  lVar14 = *param_5;
  uVar15 = 0;
  if (uVar2 != 0) {
    uVar15 = uVar12 / uVar2;
  }
  uVar15 = (uVar12 - uVar15 * uVar2) + 1;
  lVar1 = lVar14 + (ulong)uVar15 * 0x18;
  uVar3 = *(uint *)(lVar14 + (ulong)uVar15 * 0x18);
  if (uVar3 == 0) {
LAB_001c6d7c:
    if (param_3 == 1) {
      uVar3 = *(uint *)((long)param_5 + 0xc);
      if (uVar2 != uVar3) {
        lVar1 = lVar14 + (ulong)uVar15 * 0x18;
        *(uint *)(lVar14 + (ulong)uVar15 * 0x18) = uVar12;
        *(char **)(lVar1 + 8) = param_1;
        *(undefined8 *)(lVar1 + 0x10) = param_2;
        *(uint *)((long)param_5 + 0xc) = uVar3 + 1;
        *param_4 = lVar1 + 8;
        return 1;
      }
      puVar5 = PTR_00246e40;
      lVar14 = tpidr_el0;
      uVar6 = 0;
      *(undefined4 *)(puVar5 + lVar14) = 0xc;
      *param_4 = 0;
    }
    else {
      puVar5 = PTR_00246e40;
      lVar14 = tpidr_el0;
      uVar6 = 0;
      *(undefined4 *)(puVar5 + lVar14) = 3;
      *param_4 = 0;
    }
  }
  else if ((uVar3 == uVar12) && (iVar7 = strcmp(param_1,*(char **)(lVar1 + 8)), iVar7 == 0)) {
    uVar6 = 1;
    *param_4 = lVar1 + 8;
  }
  else {
    uVar3 = uVar2 - 2;
    uVar11 = 0;
    if (uVar3 != 0) {
      uVar11 = uVar12 / uVar3;
    }
    uVar3 = (uVar12 - uVar11 * uVar3) + 1;
    uVar11 = uVar15;
    do {
      while( true ) {
        iVar7 = -uVar3;
        if (uVar11 <= uVar3) {
          iVar7 = uVar2 - uVar3;
        }
        uVar11 = uVar11 + iVar7;
        if (uVar11 == uVar15) goto LAB_001c6d7c;
        lVar1 = lVar14 + (ulong)uVar11 * 0x18;
        uVar4 = *(uint *)(lVar14 + (ulong)uVar11 * 0x18);
        if (uVar4 == uVar12) break;
        if (uVar4 == 0) {
          uVar15 = uVar11;
          goto LAB_001c6d7c;
        }
      }
      iVar7 = strcmp(param_1,*(char **)(lVar1 + 8));
    } while (iVar7 != 0);
    uVar6 = 1;
    *param_4 = lVar1 + 8;
  }
  return uVar6;
}

