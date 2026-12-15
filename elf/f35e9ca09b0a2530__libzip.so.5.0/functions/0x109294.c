// 功能：功能未能确认；可见对 zip_error_set、strcmp 的调用。
// rea decompile_all
// name: FUN_00109294
// address: 0x109294
// body: available
// range: 0x109294-0x109447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00109294(uint *param_1,char *param_2,long param_3,uint param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  
  if ((param_2 == (char *)0x0 || param_1 == (uint *)0x0) || (param_3 < 0)) {
    uVar9 = 0;
    zip_error_set(param_5,0x12,0);
  }
  else {
    uVar9 = 0;
    if ((*param_1 != 0) || (cVar3 = FUN_00109104(param_1,0x100,param_5), cVar3 != '\0')) {
      uVar4 = FUN_001090d4(param_2);
      uVar1 = *param_1;
      lVar11 = *(long *)(param_1 + 4);
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar4 / uVar1;
      }
      lVar10 = (ulong)(uVar4 - uVar2 * uVar1) * 8;
      puVar6 = *(undefined8 **)(lVar11 + lVar10);
      for (puVar7 = puVar6; puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)puVar7[3]) {
        if ((*(uint *)(puVar7 + 4) == uVar4) &&
           (iVar5 = strcmp(param_2,(char *)*puVar7), iVar5 == 0)) {
          if ((((param_4 >> 3 & 1) == 0) || (puVar7[1] == -1)) && (puVar7[2] == -1))
          goto LAB_00109430;
          uVar8 = 10;
          goto LAB_001093c0;
        }
      }
      puVar7 = malloc(0x28);
      if (puVar7 == (undefined8 *)0x0) {
        uVar8 = 0xe;
LAB_001093c0:
        zip_error_set(param_5,uVar8,0);
      }
      else {
        *puVar7 = param_2;
        puVar7[3] = puVar6;
        *(undefined8 **)(lVar11 + lVar10) = puVar7;
        puVar7[1] = 0xffffffffffffffff;
        lVar11 = *(long *)(param_1 + 2);
        *(uint *)(puVar7 + 4) = uVar4;
        *(ulong *)(param_1 + 2) = lVar11 + 1U;
        if ((((double)(lVar11 + 1U) <= (double)uVar1 * 0.75) || ((int)uVar1 < 0)) ||
           (cVar3 = FUN_00109104(param_1,uVar1 << 1,param_5), cVar3 != '\0')) {
LAB_00109430:
          if ((param_4 >> 3 & 1) != 0) {
            puVar7[1] = param_3;
          }
          uVar9 = 1;
          puVar7[2] = param_3;
        }
      }
    }
  }
  return uVar9;
}

