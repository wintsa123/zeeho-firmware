// 功能：功能未能确认；可见对 QTransform::QTransform 的调用。
// rea decompile_all
// name: FUN_0011f85c
// address: 0x11f85c
// body: available
// range: 0x11f85c-0x11fa27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f85c(uint *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined *puVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  QTransform aQStack_58 [88];
  
  *param_1 = 6400000;
  param_1[1] = 6400000;
  cVar5 = *(char *)(param_2 + 0xcd);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if ((cVar5 == '\0') ||
     (puVar6 = (undefined *)FUN_001218d4(param_2 + 0x100,param_3,0), puVar6 == (undefined *)0x0)) {
    lVar7 = FUN_0011ce88(param_2,0);
    lVar2 = param_2 + 0x100;
    if (*(char *)(param_2 + 0xcd) == '\0') {
      lVar2 = 0;
    }
    puVar6 = (undefined *)FUN_0011e4ac(param_2,lVar2,param_3 & 0xffffffff,0,0,1,0);
    if (puVar6 != (undefined *)0x0) goto LAB_0011f964;
    lVar7 = *(long *)(lVar7 + 0x98);
    uVar4 = *(undefined8 *)(lVar7 + 0x38);
    uVar9 = *(undefined8 *)(lVar7 + 0x48);
    uVar10 = (uint)*(undefined8 *)(lVar7 + 0x40);
    uVar3 = uVar10 & 0xffffffc0;
    *param_1 = uVar3;
    iVar8 = (int)uVar9;
    uVar1 = iVar8 + 0x3f;
    param_1[2] = ((int)*(undefined8 *)(lVar7 + 0x30) + uVar10 + 0x3f & 0xffffffc0) - uVar3;
    param_1[3] = (uVar1 & 0xffffffc0) - (iVar8 - (int)uVar4 & 0xffffffc0U);
    lVar7 = *(long *)(lVar7 + 0x80);
    param_1[1] = ((int)uVar1 >> 6) * -0x40;
    param_1[4] = (int)(lVar7 + 0x20 >> 6) << 6;
  }
  else {
    lVar7 = 0;
LAB_0011f964:
    *param_1 = (int)*(short *)(puVar6 + 4) << 6;
    param_1[1] = *(short *)(puVar6 + 6) * -0x40;
    param_1[2] = (uint)(byte)puVar6[2] << 6;
    param_1[3] = (uint)(byte)puVar6[3] << 6;
    param_1[4] = (int)*(short *)(puVar6 + 8) << 6;
    if ((*(char *)(param_2 + 0xcd) == '\0') && (puVar6 != &DAT_001b7ed8)) {
      FUN_00120df8(puVar6);
      operator_delete(puVar6);
    }
    if (lVar7 == 0) goto LAB_0011f9d4;
  }
  FUN_0011cfa4(param_2);
LAB_0011f9d4:
  cVar5 = FUN_0011c204(*(undefined8 *)(param_2 + 0xb0));
  if (cVar5 != '\0') {
    QTransform::QTransform(aQStack_58);
    FUN_0011cd38(&local_80,param_2,param_1,aQStack_58);
    *(undefined8 *)param_1 = local_80;
    *(undefined8 *)(param_1 + 2) = uStack_78;
    *(undefined8 *)(param_1 + 4) = local_70;
  }
  return;
}

