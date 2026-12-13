// 功能：功能未能确认；可见对 QTransform::QTransform 的调用。
// rea decompile_all
// name: FUN_0011f374
// address: 0x11f374
// body: available
// range: 0x11f374-0x11f53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f374(uint *param_1,long param_2,ulong param_3)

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
     (puVar6 = (undefined *)FUN_001213ec(param_2 + 0x100,param_3,0), puVar6 == (undefined *)0x0)) {
    lVar7 = FUN_0011c9a0(param_2,0);
    lVar2 = param_2 + 0x100;
    if (*(char *)(param_2 + 0xcd) == '\0') {
      lVar2 = 0;
    }
    puVar6 = (undefined *)FUN_0011dfc4(param_2,lVar2,param_3 & 0xffffffff,0,0,1,0);
    if (puVar6 != (undefined *)0x0) goto LAB_0011f47c;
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
LAB_0011f47c:
    *param_1 = (int)*(short *)(puVar6 + 4) << 6;
    param_1[1] = *(short *)(puVar6 + 6) * -0x40;
    param_1[2] = (uint)(byte)puVar6[2] << 6;
    param_1[3] = (uint)(byte)puVar6[3] << 6;
    param_1[4] = (int)*(short *)(puVar6 + 8) << 6;
    if ((*(char *)(param_2 + 0xcd) == '\0') && (puVar6 != &DAT_001bb018)) {
      FUN_00120910(puVar6);
      operator_delete(puVar6);
    }
    if (lVar7 == 0) goto LAB_0011f4ec;
  }
  FUN_0011cabc(param_2);
LAB_0011f4ec:
  cVar5 = FUN_0011bd1c(*(undefined8 *)(param_2 + 0xb0));
  if (cVar5 != '\0') {
    QTransform::QTransform(aQStack_58);
    FUN_0011c850(&local_80,param_2,param_1,aQStack_58);
    *(undefined8 *)param_1 = local_80;
    *(undefined8 *)(param_1 + 2) = uStack_78;
    *(undefined8 *)(param_1 + 4) = local_70;
  }
  return;
}

