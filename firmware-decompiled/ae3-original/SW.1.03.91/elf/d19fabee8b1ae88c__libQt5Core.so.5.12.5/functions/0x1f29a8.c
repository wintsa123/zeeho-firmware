// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_001f29a8
// address: 0x1f29a8
// body: available
// range: 0x1f29a8-0x1f2b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f29a8(long *param_1,undefined2 *param_2,int param_3,int param_4,undefined1 param_5,
                 char param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  int *piVar12;
  undefined2 local_8 [4];
  
  lVar8 = param_1[0x14];
  local_8[0] = 0;
  if ((*(char *)(lVar8 + 0x49) == '\0') || (param_6 != '\0')) {
    puVar1 = local_8;
    if (param_2 != (undefined2 *)0x0) {
      puVar1 = param_2;
    }
    *param_1 = (long)puVar1;
    cVar5 = *(char *)(lVar8 + 0x4a);
    *(int *)(param_1 + 1) = param_4;
    *(undefined4 *)((long)param_1 + 0xc) = param_7;
    *(int *)(param_1 + 2) = param_3;
    *(undefined1 *)((long)param_1 + 0x14) = param_5;
    param_1[0x13] = 0;
    if (((cVar5 == '\0') || (param_4 < 0)) || (param_3 < param_4)) goto LAB_001f2b40;
    if (param_6 == '\0') {
      if (param_3 - *(int *)(lVar8 + 0x70) < param_4) goto LAB_001f2b40;
      if (*(char *)(lVar8 + 0x48) == '\0') {
        if (*(char *)(lVar8 + 0x58) == '\0') {
          cVar5 = FUN_001f27e0(lVar8,param_1);
        }
        else {
          cVar5 = FUN_001f26ec(lVar8,param_1);
        }
        goto LAB_001f2a20;
      }
    }
    cVar5 = FUN_001f1c4c(param_1);
  }
  else {
    lVar11 = *(long *)(lVar8 + 0x68);
    iVar6 = FUN_001f9da8(param_2,param_3,param_4,lVar11 + *(long *)(lVar11 + 0x10),
                         *(undefined4 *)(lVar11 + 4),*(undefined4 *)(lVar8 + 0x4c));
    cVar5 = iVar6 != -1;
    uVar2 = *(undefined4 *)(*(long *)(param_1[0x14] + 0x68) + 4);
    *(int *)(param_1 + 1) = iVar6;
    *(undefined4 *)(param_1 + 0x13) = uVar2;
  }
LAB_001f2a20:
  if (cVar5 != '\0') {
    piVar9 = (int *)param_1[0x10];
    *piVar9 = (int)param_1[1];
    piVar9[1] = (int)param_1[0x13];
    iVar3 = *(int *)((long)param_1 + 0x8c);
    for (iVar6 = 0; piVar12 = piVar9 + 2, iVar6 < iVar3 + -2 >> 1; iVar6 = iVar6 + 1) {
      piVar10 = (int *)FUN_001f3238(param_1[0x14] + 0x20,iVar6);
      iVar7 = *(int *)(param_1[0xd] + (long)*piVar10 * 4);
      if (iVar7 == 0x7fffffff) {
        *piVar12 = -1;
        piVar9[3] = -1;
      }
      else {
        iVar4 = *(int *)(param_1[0xe] + (long)*piVar10 * 4) - iVar7;
        if (iVar4 < 1) {
          iVar7 = 0;
        }
        else {
          iVar7 = iVar7 + (int)param_1[1];
        }
        *piVar12 = iVar7;
        piVar9[3] = iVar4;
      }
      piVar9 = piVar12;
    }
    return;
  }
LAB_001f2b40:
  memset((void *)param_1[0x10],-1,(long)*(int *)((long)param_1 + 0x8c) << 2);
  return;
}

