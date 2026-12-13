// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_0031a310
// address: 0x31a310
// body: available
// range: 0x31a310-0x31a573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0031a310(long *param_1,undefined8 *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  char cVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  int local_c;
  
  if (*param_1 == 0) {
    iVar14 = (int)param_1[5];
  }
  else {
    iVar14 = (int)param_1[0x12];
  }
  sVar12 = 0;
  cVar11 = '\0';
  iVar13 = 0;
  local_c = 0;
  do {
    lVar6 = *param_1;
    if (lVar6 == 0) {
      lVar7 = *(long *)param_1[4];
    }
    else {
      lVar7 = param_1[0x11];
    }
    lVar9 = *(long *)(lVar7 + 0x10);
    cVar5 = '\0';
    iVar3 = *(int *)(lVar7 + 4);
    lVar10 = 0;
    while( true ) {
      iVar1 = iVar14 + (int)lVar10;
      iVar2 = local_c + (int)lVar10;
      if (cVar5 != '\0' || iVar3 <= iVar1) break;
      if (param_4 != 0 && param_4 <= iVar2) goto LAB_0031a458;
      sVar4 = *(short *)(lVar7 + lVar9 + (long)iVar14 * 2 + lVar10 * 2);
      cVar5 = '\0';
      if (param_5 == 1) {
        cVar5 = FUN_001e832c();
        cVar5 = cVar5 == '\0';
        if ((bool)cVar5) {
          iVar13 = param_5;
        }
      }
      else if (param_5 == 0) {
        cVar5 = FUN_001e832c();
        if (cVar5 != '\0') {
          iVar13 = 1;
        }
      }
      else if (param_5 == 2) {
        if (sVar4 == 10) {
          cVar5 = '\x01';
          cVar11 = '\x01';
          if (sVar12 == 0xd) {
            iVar13 = param_5;
            sVar12 = sVar4;
          }
          else {
            iVar13 = 1;
            sVar12 = sVar4;
          }
        }
        else {
          sVar12 = sVar4;
        }
      }
      lVar10 = lVar10 + 1;
    }
    if (cVar5 != '\0') goto LAB_0031a468;
LAB_0031a458:
    if ((!(param_4 == 0 || iVar2 < param_4)) || (lVar6 == 0)) break;
    cVar5 = FUN_00319f24(param_1,0xffffffffffffffff);
    iVar14 = iVar1;
    local_c = iVar2;
  } while (cVar5 != '\0');
  cVar5 = '\0';
LAB_0031a468:
  if (iVar2 == 0) {
    cVar11 = '\0';
  }
  else {
    if ((((param_5 == 2 && 0 < iVar2) && (cVar5 == '\0')) &&
        ((((long *)param_1[4] != (long *)0x0 &&
          (iVar2 + (int)param_1[5] == *(int *)(*(long *)param_1[4] + 4))) ||
         (((long *)*param_1 != (long *)0x0 &&
          (cVar5 = (**(code **)(*(long *)*param_1 + 0x90))(), cVar5 != '\0')))))) && (sVar12 == 0xd)
       ) {
      iVar13 = iVar13 + 1;
      cVar11 = '\x01';
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2 - iVar13;
    }
    if (param_2 != (undefined8 *)0x0) {
      uVar8 = FUN_0031dc64(param_1);
      *param_2 = uVar8;
    }
    if (cVar11 == '\0') {
      cVar11 = '\x01';
      *(int *)(param_1 + 0x1a) = iVar2 - iVar13;
    }
    else {
      *(int *)(param_1 + 0x1a) = iVar2;
    }
  }
  return cVar11;
}

