// 功能：功能未能确认；可见对 curl_multi_remove_handle 的调用。
// rea decompile_all
// name: FUN_0013e07c
// address: 0x13e07c
// body: available
// range: 0x13e07c-0x13e383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0013e07c(long *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined2 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined4 local_250;
  int local_24c;
  undefined8 local_244 [72];
  
  lVar15 = *param_1;
  *param_2 = 0;
  if ((*(long *)(lVar15 + 0x1f8) == 0) && (*(long *)(lVar15 + 0x420) == 0)) {
    FUN_00113d60(lVar15,"Could not DOH-resolve: %s",param_1[0x9e]);
    return ((*(byte *)((long)param_1 + 0x39c) & 0x10) == 0) + '\x05';
  }
  if (*(int *)(lVar15 + 0x648) == 0) {
    curl_multi_remove_handle(*(undefined8 *)(lVar15 + 0xd8));
    FUN_001193c8(*(undefined8 *)(lVar15 + 0x1f8));
    curl_multi_remove_handle(*(undefined8 *)(lVar15 + 0xd8),*(undefined8 *)(lVar15 + 0x420));
    FUN_001193c8(*(undefined8 *)(lVar15 + 0x420));
    memset(&local_250,0,0x250);
    local_250 = 0x7fffffff;
    iVar6 = FUN_0013d580(*(undefined8 *)(lVar15 + 0x410),*(undefined8 *)(lVar15 + 0x418),
                         *(undefined4 *)(lVar15 + 0x200),&local_250);
    (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar15 + 0x410));
    iVar7 = FUN_0013d580(*(undefined8 *)(lVar15 + 0x638),*(undefined8 *)(lVar15 + 0x640),
                         *(undefined4 *)(lVar15 + 0x428),&local_250);
    (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar15 + 0x638));
    if (iVar6 == 0 || iVar7 == 0) {
      uVar8 = *(undefined8 *)(lVar15 + 0x650);
      uVar3 = *(uint *)(lVar15 + 0x658);
      puVar13 = local_244;
      lVar14 = 0;
      lVar9 = 0;
      for (iVar6 = 0; iVar6 < local_24c; iVar6 = iVar6 + 1) {
        bVar4 = *(int *)((long)puVar13 + -4) == 0x1c;
        uVar1 = 0x10;
        if (bVar4) {
          uVar1 = 0x1c;
        }
        iVar7 = 2;
        if (bVar4) {
          iVar7 = 10;
        }
        lVar10 = (*(code *)PTR_calloc_00161b38)(1,0x30);
        if (lVar10 == 0) {
LAB_0013e2c4:
          FUN_0012cf5c(lVar14);
          goto LAB_0013e2cc;
        }
        lVar11 = (*(code *)PTR_strdup_00161b30)(uVar8);
        *(long *)(lVar10 + 0x18) = lVar11;
        if (lVar11 == 0) {
LAB_0013e2b8:
          (*(code *)PTR_free_00161b20)(lVar10);
          goto LAB_0013e2c4;
        }
        puVar12 = (undefined2 *)(*(code *)PTR_calloc_00161b38)(1,uVar1);
        *(undefined2 **)(lVar10 + 0x20) = puVar12;
        if (puVar12 == (undefined2 *)0x0) {
          (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar10 + 0x18));
          goto LAB_0013e2b8;
        }
        if (lVar14 == 0) {
          lVar14 = lVar10;
        }
        if (lVar9 != 0) {
          *(long *)(lVar9 + 0x28) = lVar10;
        }
        *(int *)(lVar10 + 4) = iVar7;
        *(undefined4 *)(lVar10 + 8) = 1;
        *(undefined4 *)(lVar10 + 0x10) = uVar1;
        if (iVar7 == 2) {
          *(undefined4 *)(puVar12 + 2) = *(undefined4 *)puVar13;
LAB_0013e354:
          *puVar12 = (short)iVar7;
          puVar12[1] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
        }
        else if (iVar7 == 10) {
          uVar2 = puVar13[1];
          *(undefined8 *)(puVar12 + 4) = *puVar13;
          *(undefined8 *)(puVar12 + 8) = uVar2;
          goto LAB_0013e354;
        }
        puVar13 = (undefined8 *)((long)puVar13 + 0x14);
        lVar9 = lVar10;
      }
      if (lVar14 == 0) {
LAB_0013e2cc:
        FUN_0013d390(&local_250);
        return '\x1b';
      }
      if (*(long *)(lVar15 + 0xe8) != 0) {
        FUN_001298b0(lVar15,3,2);
      }
      lVar9 = FUN_0010b7f8(lVar15,lVar14,*(undefined8 *)(lVar15 + 0x650),
                           *(undefined4 *)(lVar15 + 0x658));
      if (*(long *)(lVar15 + 0xe8) != 0) {
        FUN_00129900(lVar15,3);
      }
      FUN_0013d390(&local_250);
      if (lVar9 != 0) {
        param_1[0xa0] = lVar9;
        *param_2 = lVar9;
        goto LAB_0013e37c;
      }
      FUN_0012cf5c(lVar14);
    }
    FUN_0013d390(&local_250);
    cVar5 = '\x06';
  }
  else {
LAB_0013e37c:
    cVar5 = '\0';
  }
  return cVar5;
}

