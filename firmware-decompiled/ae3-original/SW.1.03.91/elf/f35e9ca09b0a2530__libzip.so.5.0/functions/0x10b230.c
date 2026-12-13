// 功能：功能未能确认；可见对 zip_error_set、strlen 的调用。
// rea decompile_all
// name: FUN_0010b230
// address: 0x10b230
// body: available
// range: 0x10b230-0x10b4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010b230(long param_1,ulong param_2,char *param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  
  if (*(ulong *)(param_1 + 0x48) <= param_2) {
    uVar12 = 0x12;
LAB_0010b264:
    zip_error_set(param_1 + 0x10,uVar12,0);
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x24) >> 1 & 1) != 0) {
    uVar12 = 0x19;
    goto LAB_0010b264;
  }
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    lVar7 = 0;
  }
  else {
    sVar6 = strlen(param_3);
    lVar7 = FUN_0010eb30(param_3,sVar6 & 0xffffffff,param_4,param_1 + 0x10);
    if (lVar7 == 0) {
      return 0xffffffff;
    }
    if (((param_4 & 0x1800) == 0) && (iVar5 = FUN_0010eedc(lVar7,0), iVar5 == 3)) {
      *(undefined4 *)(lVar7 + 0xc) = 2;
    }
  }
  uVar8 = FUN_00109a9c(param_1,param_3,0,0);
  if ((-1 < (long)uVar8) && (uVar8 != param_2)) {
    FUN_0010ea1c(lVar7);
    uVar12 = 10;
    goto LAB_0010b264;
  }
  if (((uint)(uVar8 == param_2) & ~(uint)(uVar8 >> 0x20) >> 0x1f) != 0) {
LAB_0010b338:
    FUN_0010ea1c(lVar7);
    return 0;
  }
  lVar13 = param_2 * 0x20;
  lVar14 = *(long *)(param_1 + 0x58);
  lVar1 = param_1 + 0x10;
  lVar2 = lVar14 + lVar13;
  if ((*(long *)(lVar14 + lVar13) == 0) ||
     (iVar5 = FUN_0010e9c4(*(undefined8 *)(*(long *)(lVar14 + lVar13) + 0x38),lVar7), iVar5 == 0)) {
    if (*(long *)(lVar2 + 8) == 0) {
      lVar9 = FUN_00105720(*(undefined8 *)(lVar14 + lVar13));
      *(long *)(lVar2 + 8) = lVar9;
      if (lVar9 == 0) {
        zip_error_set(lVar1,0xe,0);
        goto LAB_0010b3a0;
      }
    }
    bVar15 = false;
    lVar9 = lVar7;
  }
  else {
    bVar15 = true;
    lVar9 = *(long *)(*(long *)(lVar14 + lVar13) + 0x38);
  }
  lVar9 = FUN_0010ea54(lVar9,0,0,lVar1);
  if (lVar9 != 0) {
    lVar10 = *(long *)(lVar2 + 8);
    if (((lVar10 == 0) && (lVar10 = *(long *)(lVar14 + lVar13), lVar10 == 0)) ||
       (*(long *)(lVar10 + 0x38) == 0)) {
      lVar10 = 0;
    }
    else {
      lVar10 = FUN_0010ea54(*(long *)(lVar10 + 0x38),0,0,lVar1);
      if (lVar10 == 0) goto LAB_0010b3a0;
    }
    cVar4 = FUN_00109294(*(undefined8 *)(param_1 + 0x70),lVar9,param_2,0,lVar1);
    if (cVar4 != '\0') {
      if (lVar10 != 0) {
        FUN_00109448(*(undefined8 *)(param_1 + 0x70),lVar10,0);
      }
      puVar11 = *(uint **)(lVar2 + 8);
      if (!bVar15) {
        if ((*puVar11 >> 1 & 1) != 0) {
          FUN_0010ea1c(*(undefined8 *)(puVar11 + 0xe));
        }
        puVar11 = *(uint **)(lVar2 + 8);
        *(long *)(puVar11 + 0xe) = lVar7;
        *puVar11 = *puVar11 | 2;
        return 0;
      }
      if ((puVar11 != (uint *)0x0) && ((*puVar11 >> 1 & 1) != 0)) {
        FUN_0010ea1c(*(undefined8 *)(puVar11 + 0xe));
        puVar11 = *(uint **)(lVar2 + 8);
        uVar3 = *puVar11;
        *puVar11 = uVar3 & 0xfffffffd;
        if ((uVar3 & 0xfffffffd) == 0) {
          FUN_00105694();
          *(undefined8 *)(lVar2 + 8) = 0;
        }
        else {
          *(undefined8 *)(puVar11 + 0xe) = *(undefined8 *)(*(long *)(lVar14 + lVar13) + 0x38);
        }
      }
      goto LAB_0010b338;
    }
  }
LAB_0010b3a0:
  FUN_0010ea1c(lVar7);
  return 0xffffffff;
}

