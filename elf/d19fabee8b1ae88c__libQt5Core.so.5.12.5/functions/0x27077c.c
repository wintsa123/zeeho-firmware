// 功能：功能未能确认；可见对 QString::clear 的调用。
// rea decompile_all
// name: FUN_0027077c
// address: 0x27077c
// body: available
// range: 0x27077c-0x270a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x270a20 to 0x26b204 FUN_0026b204 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027077c(long param_1,long *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  char cVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  uint local_c [3];
  
  uVar12 = 0xffffffff;
  *(undefined2 *)(param_1 + 0x48) = 0;
  uVar8 = 0xffffffff;
  FUN_0026b938();
  lVar13 = *param_2;
  uVar2 = *(uint *)(lVar13 + 4);
  lVar13 = lVar13 + *(long *)(lVar13 + 0x10);
  for (lVar5 = 0; uVar11 = (uint)lVar5, (int)uVar11 < (int)uVar2; lVar5 = lVar5 + 1) {
    sVar3 = *(short *)(lVar13 + lVar5 * 2);
    if (sVar3 == 0x23) goto LAB_00270814;
    if (uVar12 == 0xffffffff) {
      if (sVar3 == 0x3a && uVar8 == 0xffffffff) {
        uVar8 = uVar11;
      }
      else {
        if (sVar3 == 0x3f) {
          uVar12 = uVar11;
        }
      }
    }
  }
  uVar11 = 0xffffffff;
LAB_00270814:
  if ((uVar8 == 0xffffffff) || (cVar4 = FUN_0026fbe0(param_1,param_2,uVar8,0), cVar4 == '\0')) {
    uVar10 = 0;
    QString::clear((QString *)(param_1 + 8));
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  else {
    uVar10 = (ulong)(uVar8 + 1);
  }
  local_c[0] = uVar12;
  local_c[2] = uVar2;
  local_c[1] = uVar11;
  puVar6 = local_c;
  if (uVar11 <= uVar12) {
    puVar6 = local_c + 1;
  }
  if (uVar2 <= *puVar6) {
    puVar6 = local_c + 2;
  }
  uVar8 = *puVar6;
  iVar9 = (int)uVar10;
  if ((((int)(uVar8 - iVar9) < 2) ||
      (uVar7 = -(uVar10 >> 0x1f) & 0xfffffffe00000000 | uVar10 << 1,
      *(short *)(lVar13 + uVar7) != 0x2f)) || (*(short *)(lVar13 + uVar7 + 2) != 0x2f)) {
    QString::clear((QString *)(param_1 + 0x10));
    QString::clear((QString *)(param_1 + 0x18));
    QString::clear((QString *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    if ((int)uVar8 <= iVar9) {
      QString::clear((QString *)(param_1 + 0x28));
      goto LAB_002708e8;
    }
  }
  else {
    uVar7 = (ulong)(iVar9 + 2);
    do {
      uVar10 = uVar7 & 0xffffffff;
      if ((int)uVar8 <= (int)uVar7) {
        uVar10 = (ulong)uVar8;
        break;
      }
      uVar7 = uVar7 + 1;
    } while (*(short *)(lVar13 + uVar7 * 2 + -2) != 0x2f);
    FUN_0027045c(param_1,param_2,iVar9 + 2,uVar10,param_3);
  }
  FUN_0026faec(param_1,param_2,uVar10,uVar8);
LAB_002708e8:
  if (uVar12 < uVar11) {
    uVar1 = uVar11;
    if (uVar2 < uVar11) {
      uVar1 = uVar2;
    }
    FUN_002706c4(param_1,param_2,uVar12 + 1,uVar1);
  }
  if (uVar11 != 0xffffffff) {
    FUN_00270720(param_1,param_2,uVar11 + 1,uVar2);
  }
  if (((*(long *)(param_1 + 0x40) == 0) && (param_3 != 0)) &&
     (cVar4 = FUN_0026b204(param_1,0x20,param_2,uVar10,uVar8), cVar4 != '\0')) {
    if (uVar12 < uVar11) {
      uVar8 = uVar11;
      if (uVar2 < uVar11) {
        uVar8 = uVar2;
      }
      cVar4 = FUN_0026b204(param_1,0x40,param_2,uVar12 + 1,uVar8);
      if (cVar4 == '\0') {
        return;
      }
    }
    if (uVar11 != 0xffffffff) {
      FUN_0026b204(param_1,0xffffff80,param_2,uVar11 + 1,uVar2);
      return;
    }
  }
  return;
}

