// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0041ffd0
// address: 0x41ffd0
// body: available
// range: 0x41ffd0-0x42020b inclusive
// range: 0x420210-0x42022b inclusive
// range: 0x420230-0x42027b inclusive
// range: 0x420280-0x4202e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041ffd0(long param_1,long param_2,ulong param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  long local_8;
  
  if ((param_3 & 1) != 0) {
    lVar5 = param_3 - 1;
    if (lVar5 < 0x20) {
      FUN_0041feb0(param_1,param_2,lVar5);
    }
    else {
      FUN_0041ffd0();
    }
    lVar6 = param_1 + lVar5 * 8;
    uVar2 = FUN_0047a930(lVar6,param_2,lVar5,*(undefined8 *)(param_2 + lVar5 * 8));
    *(undefined8 *)(param_1 + lVar5 * 0x10) = uVar2;
    uVar2 = FUN_0047a930(lVar6,param_2,param_3,*(undefined8 *)(param_2 + lVar5 * 8));
    *(undefined8 *)(param_1 + (param_3 + lVar5) * 8) = uVar2;
    return;
  }
  lVar6 = (long)param_3 >> 1;
  lVar9 = param_3 * 8;
  lVar8 = lVar6 * 8;
  puVar7 = (ulong *)(param_1 + lVar9);
  lVar5 = param_2 + lVar8;
  if (lVar6 < 0x20) {
    FUN_0041feb0(puVar7,lVar5,lVar6);
    iVar1 = FUN_0041f518(lVar5,param_2,lVar6);
    if (iVar1 < 0) goto LAB_0042024c;
LAB_004200b0:
    FUN_00420370(param_1,lVar5,param_2,lVar6);
    if (lVar6 < 0x20) goto LAB_004200c8;
LAB_00420264:
    FUN_0041ffd0(param_4,param_1,lVar6,param_4 + lVar9);
LAB_004200e0:
    lVar5 = 0;
    do {
      *(undefined8 *)(param_1 + lVar8 + lVar5 * 8) = *(undefined8 *)(param_1 + lVar9 + lVar5 * 8);
      lVar5 = lVar5 + 1;
    } while (lVar5 < lVar6);
    puVar10 = (ulong *)(param_1 + (param_3 + lVar6) * 8);
    local_8 = FUN_0041f4c8(puVar7,puVar7,puVar10,lVar6);
    lVar5 = FUN_00420370(param_1 + lVar8,param_1 + lVar8,param_4,param_3);
    local_8 = local_8 - lVar5;
    if (0x1f < lVar6) {
      FUN_0041ffd0(param_4,param_2,lVar6,param_4 + lVar9);
      goto LAB_00420160;
    }
  }
  else {
    FUN_0041ffd0();
    iVar1 = FUN_0041f518(lVar5,param_2,lVar6);
    if (-1 < iVar1) goto LAB_004200b0;
LAB_0042024c:
    FUN_00420370(param_1,param_2,lVar5,lVar6);
    if (0x1f < lVar6) goto LAB_00420264;
LAB_004200c8:
    FUN_0041feb0(param_4,param_1,lVar6);
    if (0 < lVar6) goto LAB_004200e0;
    puVar10 = (ulong *)(param_1 + (param_3 + lVar6) * 8);
    local_8 = FUN_0041f4c8(puVar7,puVar7,puVar10,lVar6);
    lVar5 = FUN_00420370(param_1 + lVar8,param_1 + lVar8,param_4,param_3);
    local_8 = local_8 - lVar5;
  }
  FUN_0041feb0(param_4,param_2,lVar6);
LAB_00420160:
  lVar9 = param_1 + lVar8;
  lVar5 = FUN_0041f4c8(lVar9,lVar9,param_4,param_3);
  if ((lVar5 + local_8 != 0) &&
     (uVar4 = *puVar10, uVar3 = lVar5 + local_8 + uVar4, *puVar10 = uVar3, uVar3 < uVar4)) {
    lVar5 = lVar6;
    do {
      puVar10 = puVar10 + 1;
      lVar5 = lVar5 + -1;
      if (lVar5 == 0) break;
      uVar3 = *puVar10;
      *puVar10 = uVar3 + 1;
    } while (uVar3 + 1 == 0);
  }
  lVar5 = 0;
  if (0 < lVar6) {
    do {
      *(undefined8 *)(param_1 + lVar5 * 8) = *(undefined8 *)(param_4 + lVar5 * 8);
      lVar5 = lVar5 + 1;
    } while (lVar6 != lVar5);
  }
  lVar5 = FUN_0041f4c8(lVar9,lVar9,param_4 + lVar8,lVar6);
  if ((lVar5 != 0) && (uVar4 = *puVar7, uVar3 = uVar4 + 1, *puVar7 = uVar3, uVar3 < uVar4)) {
    do {
      puVar7 = puVar7 + 1;
      param_3 = param_3 - 1;
      if (param_3 == 0) {
        return;
      }
      uVar3 = *puVar7;
      *puVar7 = uVar3 + 1;
    } while (uVar3 + 1 == 0);
  }
  return;
}

