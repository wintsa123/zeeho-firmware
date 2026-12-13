// 功能：功能未能确认；检查条件 param_3[1] != 0。
// rea decompile_all
// name: FUN_00438c7c
// address: 0x438c7c
// body: available
// range: 0x438c7c-0x438e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00438c7c(undefined8 param_1,undefined8 param_2,int *param_3,long *param_4,long *param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined2 *puVar9;
  int iVar10;
  
  lVar4 = FUN_00438bb0();
  lVar5 = FUN_00438bb0(param_2);
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0;
    if (param_3[1] != 0) {
      lVar8 = 6;
    }
    if (param_3[2] != 0) {
      lVar8 = lVar8 + 4;
    }
    lVar6 = 0;
    do {
      if (*(int *)((long)param_3 + lVar6 + 8) == 0) break;
      lVar6 = lVar6 + 4;
      lVar8 = lVar8 + 2;
    } while (lVar6 != 0x80);
  }
  lVar8 = lVar4 + lVar5 + lVar8;
  *param_5 = lVar8;
  lVar4 = FUN_00429770(lVar8);
  *param_4 = lVar4;
  if (lVar4 == 0) {
    pcVar7 = "FT: Failed to allocate plaintext";
    goto LAB_00438d28;
  }
  puVar1 = (undefined2 *)(lVar4 + lVar8);
  lVar5 = FUN_00438be0(param_1,lVar4,puVar1);
  lVar4 = lVar4 + lVar5;
  lVar5 = FUN_00438be0(param_2,lVar4,puVar1);
  puVar2 = (undefined2 *)(lVar4 + lVar5);
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    lVar4 = 0;
  }
  else {
    iVar10 = param_3[1];
    if (iVar10 == 0) {
      lVar4 = 0;
      puVar9 = puVar2;
LAB_00438dd8:
      if ((param_3[2] != 0) && (lVar4 = lVar4 + 4, (undefined2 *)((long)puVar2 + lVar4) <= puVar1))
      {
        param_3 = param_3 + 2;
        iVar10 = 0;
        *puVar9 = 0xe;
        lVar5 = lVar4;
        while (iVar3 = *param_3, iVar3 != 0) {
          lVar4 = lVar5 + 2;
          if (puVar1 < (undefined2 *)((long)puVar2 + lVar4)) goto LAB_00438e0c;
          iVar10 = iVar10 + 2;
          param_3 = param_3 + 1;
          *(char *)((long)puVar2 + lVar5) = (char)iVar3;
          *(char *)((long)puVar2 + lVar5 + 1) = (char)((uint)iVar3 >> 8);
          if (iVar10 == 0x40) goto LAB_00438e0c;
          lVar5 = lVar4;
        }
        lVar4 = lVar5;
LAB_00438e0c:
        puVar9[1] = (short)iVar10;
      }
    }
    else if (puVar1 < puVar2 + 2) {
      lVar4 = 4;
    }
    else {
      *(undefined4 *)(lVar4 + lVar5) = 0x2000d;
      if (puVar2 + 3 <= puVar1) {
        *(char *)(puVar2 + 2) = (char)iVar10;
        *(char *)((long)puVar2 + 5) = (char)((uint)iVar10 >> 8);
        lVar4 = 6;
        puVar9 = puVar2 + 3;
        goto LAB_00438dd8;
      }
      lVar4 = 6;
    }
  }
  if (puVar1 == (undefined2 *)((long)puVar2 + lVar4)) {
    return 0;
  }
  pcVar7 = "FT: Length error building RRB";
LAB_00438d28:
  FUN_00427ff0(5,pcVar7);
  free((void *)*param_4);
  *param_4 = 0;
  *param_5 = 0;
  return 0xffffffff;
}

