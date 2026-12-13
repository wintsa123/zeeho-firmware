// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 0x480 处的操作。
// rea decompile_all
// name: FUN_00493780
// address: 0x493780
// body: available
// range: 0x493780-0x49387b inclusive
// range: 0x493880-0x4938eb inclusive
// range: 0x4938f0-0x49395b inclusive
// range: 0x493960-0x493993 inclusive
// range: 0x493998-0x4939f3 inclusive
// range: 0x4939f8-0x493a03 inclusive
// range: 0x493a08-0x493a1b inclusive
// range: 0x493a20-0x493a4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00493780(char *param_1,undefined8 param_2,byte param_3,long param_4,uint param_5,
                 long param_6)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined *puVar14;
  long lVar15;
  
  lVar6 = FUN_00401240(param_2);
  lVar7 = FUN_00438368(lVar6 + 0x489);
  if (lVar7 == 0) {
    return 0;
  }
  *(long *)(lVar7 + 0x2c8) = lVar7 + 0x468;
  *(long *)(lVar7 + 0x38) = lVar7 + 0x470;
  *(long *)(lVar7 + 0x28) = lVar7;
  lVar8 = FUN_00401d00(lVar7 + 0x488,param_2,lVar6 + 1);
  cVar2 = *param_1;
  *(long *)(lVar7 + 0x470) = lVar8;
  uVar5 = DAT_00529e38;
  pcVar1 = param_1;
  if (cVar2 == '\0') {
    pcVar1 = (char *)(lVar8 + lVar6);
  }
  *(char **)(lVar7 + 8) = pcVar1;
  *(undefined4 *)(lVar7 + 0x480) = 1;
  *(byte *)(lVar7 + 0x314) = *(byte *)(lVar7 + 0x314) & 0xfc | param_3 & 3;
  if ((uVar5 >> 8 & 1) == 0) {
    *(undefined4 *)(lVar7 + 0x3cc) = 1;
  }
  *(long *)(lVar7 + 0x30) = param_6;
  *(long *)(lVar7 + 0x2d8) = param_4;
  *(undefined8 *)(lVar7 + 0x378) = 4;
  *(long *)(lVar7 + 0x380) = lVar7 + 0x358;
  if ((&PTR_DAT_005267d0)[param_6 * 0x13] == (undefined *)0x0) {
    bVar4 = false;
    lVar6 = lVar7;
    if (param_4 != 0) goto LAB_00493884;
LAB_00493898:
    puVar14 = (undefined *)(lVar6 + 0x2b8);
    lVar6 = 0;
    if ((param_5 >> 3 & 1) == 0) {
LAB_004938a0:
      lVar6 = (long)(int)lVar6 << 3;
    }
  }
  else {
    puVar11 = (&PTR_DAT_005267d0)[param_6 * 0x13] + 0x2b8;
    *(undefined **)(lVar7 + 0x358) = puVar11;
    if (param_4 == 0) {
      param_4 = lVar7;
    }
    else {
      bVar4 = true;
LAB_00493884:
      while (*(long *)(param_4 + 0x2d8) != 0) {
        param_4 = *(long *)(param_4 + 0x2d8);
      }
      lVar6 = param_4;
      if (!bVar4) goto LAB_00493898;
      puVar11 = *(undefined **)(lVar7 + 0x358);
    }
    puVar14 = (undefined *)(param_4 + 0x2b8);
    if (puVar14 == puVar11) goto LAB_004938ac;
    if ((param_5 >> 3 & 1) == 0) {
      lVar6 = 1;
      goto LAB_004938a0;
    }
    lVar6 = 0;
    *(undefined8 *)(lVar7 + 0x360) = *(undefined8 *)(lVar7 + 0x358);
  }
  *(undefined **)(lVar7 + 0x358 + lVar6) = puVar14;
LAB_004938ac:
  *(long *)(lVar7 + 0x388) = lVar7 + 0x2b8;
  if (cVar2 != '\0') {
    lVar8 = FUN_00401240(param_1);
    lVar6 = lVar8 + 1;
    if (cVar2 == '/') {
      puVar12 = (undefined1 *)FUN_00437870(lVar6);
      puVar10 = puVar12;
      if (puVar12 == (undefined1 *)0x0) {
        puVar10 = (undefined1 *)0xffffffffffffffff;
      }
      else {
LAB_004939c0:
        puVar12 = (undefined1 *)FUN_0043b060(puVar12,param_1,lVar6);
        while (puVar13 = puVar12 + -1, puVar12[-1] != '/') {
          puVar12 = puVar13;
        }
        if (puVar10 == puVar13) {
          puVar13 = puVar12;
        }
        *puVar13 = 0;
      }
    }
    else {
      lVar3 = tpidr_el0;
      lVar15 = lVar6;
      puVar12 = (undefined1 *)0x0;
      do {
        puVar10 = (undefined1 *)FUN_00438090(puVar12,lVar15 + 0x80);
        if (puVar10 == (undefined1 *)0x0) break;
        lVar9 = FUN_0045f098(puVar10,(lVar15 + 0x7f) - lVar8);
        if (lVar9 != 0) {
          puVar12 = (undefined1 *)FUN_00401f70(puVar10,0);
          if (puVar12[-1] == '/') {
          }
          else {
            *puVar12 = 0x2f;
            puVar12 = puVar12 + 1;
          }
          goto LAB_004939c0;
        }
        lVar15 = lVar15 + 0x80;
        puVar12 = puVar10;
      } while (*(int *)((undefined *)0x80 + lVar3) == 0x22);
      puVar10 = (undefined1 *)0xffffffffffffffff;
      FUN_00437fd0(puVar12);
    }
    *(undefined1 **)(lVar7 + 0x338) = puVar10;
  }
  return lVar7;
}

