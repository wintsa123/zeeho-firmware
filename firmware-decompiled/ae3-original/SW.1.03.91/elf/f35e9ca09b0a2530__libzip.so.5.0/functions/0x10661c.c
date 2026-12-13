// 功能：功能未能确认；可见对 zip_source_tell_write、zip_error_set 的调用。
// rea decompile_all
// name: FUN_0010661c
// address: 0x10661c
// body: available
// range: 0x10661c-0x1068ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010661c(undefined8 *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined2 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auStack_68 [104];
  
  uVar7 = zip_source_tell_write(*param_1);
  if (-1 < (long)uVar7) {
    bVar3 = false;
    for (uVar13 = 0; uVar13 != param_3; uVar13 = uVar13 + 1) {
      lVar8 = *(long *)(param_2 + uVar13 * 8) * 0x20;
      lVar9 = *(long *)(param_1[0xb] + lVar8 + 8);
      if (lVar9 == 0) {
        lVar9 = *(long *)(param_1[0xb] + lVar8);
      }
      iVar6 = FUN_001060a0(param_1,lVar9,0x200);
      if (iVar6 < 0) {
        return 0xffffffffffffffff;
      }
      if (iVar6 != 0) {
        bVar3 = true;
      }
    }
    lVar8 = zip_source_tell_write(*param_1);
    if (-1 < lVar8) {
      uVar14 = lVar8 - uVar7;
      if (0xffffffff < uVar7 || 0xffff < uVar13) {
        bVar3 = 0xffffffff < uVar7 || 0xffff < uVar13;
      }
      lVar9 = FUN_0010409c(auStack_68,0x62);
      if (lVar9 == 0) {
        zip_error_set(param_1 + 2,0xe,0);
        return 0xffffffffffffffff;
      }
      if (bVar3) {
        FUN_0010437c(lVar9,&DAT_0010ff1c,4);
        FUN_00104438(lVar9,0x2c);
        FUN_001043b8(lVar9,0x2d);
        FUN_001043b8(lVar9,0x2d);
        FUN_001043f0(lVar9,0);
        FUN_001043f0(lVar9,0);
        FUN_00104438(lVar9,uVar13);
        FUN_00104438(lVar9,uVar13);
        FUN_00104438(lVar9,uVar14);
        FUN_00104438(lVar9,uVar7);
        FUN_0010437c(lVar9,&DAT_0010ff21,4);
        FUN_001043f0(lVar9,0);
        FUN_00104438(lVar9,lVar8);
        FUN_001043f0(lVar9,1);
      }
      FUN_0010437c(lVar9,&DAT_0010ff26,4);
      FUN_001043f0(lVar9,0);
      if (0xfffe < uVar13) {
        uVar13 = 0xffff;
      }
      uVar1 = (uint)uVar13 & 0xffff;
      FUN_001043b8(lVar9,uVar1);
      FUN_001043b8(lVar9,uVar1);
      uVar13 = uVar14;
      if (0xfffffffe < uVar14) {
        uVar13 = 0xffffffff;
      }
      FUN_001043f0(lVar9,uVar13);
      if (0xfffffffe < (long)uVar7) {
        uVar7 = 0xffffffff;
      }
      FUN_001043f0(lVar9,uVar7);
      plVar4 = param_1 + 7;
      if (*(char *)(param_1 + 8) == '\0') {
        plVar4 = param_1 + 6;
      }
      puVar2 = (undefined8 *)*plVar4;
      if (puVar2 == (undefined8 *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined2 *)(puVar2 + 1);
      }
      FUN_001043b8(lVar9,uVar12);
      cVar5 = FUN_001041b4(lVar9);
      if (cVar5 == '\0') {
        zip_error_set(param_1 + 2,0x14,0);
      }
      else {
        uVar10 = FUN_0010401c(lVar9);
        uVar11 = FUN_0010419c(lVar9);
        iVar6 = FUN_001099c4(param_1,uVar10,uVar11);
        if (-1 < iVar6) {
          FUN_00104024(lVar9);
          if ((puVar2 == (undefined8 *)0x0) ||
             (iVar6 = FUN_001099c4(param_1,*puVar2,*(undefined2 *)(puVar2 + 1)), -1 < iVar6)) {
            return uVar14;
          }
          return 0xffffffffffffffff;
        }
      }
      FUN_00104024(lVar9);
      return 0xffffffffffffffff;
    }
  }
  FUN_00106be0(param_1 + 2,*param_1);
  return 0xffffffffffffffff;
}

