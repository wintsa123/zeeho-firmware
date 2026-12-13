// 功能：功能未能确认；函数体调用了 FUN_00121f5c、FUN_001476cc。
// rea decompile_all
// name: FUN_00147c08
// address: 0x147c08
// body: available
// range: 0x147c08-0x147dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00147c08(long *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  
  lVar2 = param_1[0x2f];
  lVar8 = *param_1;
  if (((int)lVar2 == 2) && (*(char *)((long)param_1 + (long)param_4 + 0x398) == '\0')) {
    iVar9 = (int)param_1[0x32];
    plVar10 = param_1 + 0x69;
    lVar11 = param_1[0x2c];
  }
  else {
    plVar10 = param_1 + 0x5f;
    iVar9 = (int)param_1[0x33];
    lVar11 = param_1[0x1a];
  }
  *param_2 = 0;
  if ((int)lVar2 == 2) {
    lVar2 = 0x18;
    if (*(int *)((long)param_1 + 0x25c) == -1) {
      lVar2 = 0;
    }
    if (*(int *)((long)param_1 + lVar2 + 0x2c0) != 2) {
      bVar1 = *(byte *)(lVar8 + 0xb40);
      goto LAB_00147c7c;
    }
  }
  bVar1 = *(byte *)(lVar8 + 0xa88);
LAB_00147c7c:
  if (((bVar1 ^ 8) >> 3 & 1) == 0) {
    puVar6 = *(uint **)(lVar8 + 0xe8);
    if ((puVar6 == (uint *)0x0) || ((*puVar6 >> 4 & 1) == 0)) {
      puVar6 = (uint *)(lVar8 + 0x1140);
    }
    else {
      puVar6 = puVar6 + 0x30;
    }
    for (uVar7 = 0; uVar7 < *(ulong *)(lVar8 + 0xbb0); uVar7 = uVar7 + 1) {
      lVar2 = *(long *)(lVar8 + 0x1138) + uVar7 * 0x88;
      if ((*(long *)(lVar2 + 0x18) != 0) &&
         (iVar5 = FUN_00121f5c(lVar11,*(undefined8 *)(*(long *)(lVar8 + 0x1138) + uVar7 * 0x88)),
         iVar5 != 0)) {
        if ((*(byte *)((long)param_1 + 0x39c) >> 2 & 1) == 0) {
          if (*(long *)(lVar2 + 8) == 0) {
LAB_00147d2c:
            iVar5 = *(int *)(lVar2 + 0x34);
            if ((*(byte *)((long)param_1 + 0x39c) >> 3 & 1) == 0) {
              bVar3 = iVar5 == -1;
            }
            else {
              if (iVar5 == -1) goto LAB_00147d68;
              bVar3 = *(int *)((long)param_1 + 0x19c) == iVar5;
            }
            if ((((bVar3) && (*(int *)(lVar2 + 0x30) == iVar9)) &&
                (iVar5 = FUN_00121f5c(*(undefined8 *)param_1[0x78],*(undefined8 *)(lVar2 + 0x10)),
                iVar5 != 0)) && (cVar4 = FUN_001476cc(plVar10,lVar2 + 0x38), cVar4 != '\0')) {
              lVar8 = *(long *)puVar6;
              *(long *)puVar6 = lVar8 + 1;
              *(long *)(lVar2 + 0x28) = lVar8 + 1;
              *param_2 = *(undefined8 *)(lVar2 + 0x18);
              if (param_3 == (undefined8 *)0x0) {
                return 0;
              }
              *param_3 = *(undefined8 *)(lVar2 + 0x20);
              return 0;
            }
          }
        }
        else if ((*(long *)(lVar2 + 8) != 0) && (iVar5 = FUN_00121f5c(param_1[0x20]), iVar5 != 0))
        goto LAB_00147d2c;
      }
LAB_00147d68:
    }
  }
  return 1;
}

