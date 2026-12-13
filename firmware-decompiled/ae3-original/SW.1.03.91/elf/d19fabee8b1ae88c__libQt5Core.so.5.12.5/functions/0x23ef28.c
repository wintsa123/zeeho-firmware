// 功能：功能未能确认；函数体调用了 FUN_0023fad8、FUN_0023fb10。
// rea decompile_all
// name: FUN_0023ef28
// address: 0x23ef28
// body: available
// range: 0x23ef28-0x23f183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0023ef28(char *param_1,long param_2)

{
  ushort *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  uint local_4;
  
  iVar7 = FUN_0023fad8(param_2,2);
  if (iVar7 != 0) {
    return iVar7;
  }
  lVar8 = *(long *)(param_2 + 8);
  *(long *)(param_2 + 8) = lVar8 + 2;
  *param_1 = *(char *)(lVar8 + 1);
  FUN_0023fb10(param_2);
  if (*param_1 == '\x01') {
    local_4 = FUN_0023fad8(param_2,2);
    if (local_4 != 0) {
      return local_4;
    }
    puVar10 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar10 + 2;
    uVar5 = CONCAT11(*puVar10,puVar10[1]);
    *(ushort *)(param_1 + 0x10) = uVar5;
    FUN_0023fb10(param_2);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    lVar8 = FUN_0023dfd4((ulong)(uint)uVar5 << 1,&local_4);
    *(long *)(param_1 + 8) = lVar8;
    if (local_4 != 0) {
      return local_4;
    }
    local_4 = FUN_0023fad8(param_2,(ulong)uVar5 << 1);
    if (local_4 == 0) {
      for (lVar9 = 0; ((uint)lVar9 & 0xffff) < (uint)uVar5; lVar9 = lVar9 + 1) {
        puVar10 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar10 + 2;
        *(ushort *)(lVar8 + lVar9 * 2) = CONCAT11(*puVar10,puVar10[1]);
      }
LAB_0023f050:
      local_4 = 0;
      FUN_0023fb10(param_2);
      return 0;
    }
  }
  else {
    if (*param_1 != '\x02') {
      iVar7 = FUN_0023e074(0x157f);
      return iVar7;
    }
    local_4 = FUN_0023fad8(param_2);
    if (local_4 != 0) {
      return local_4;
    }
    puVar10 = *(undefined1 **)(param_2 + 8);
    *(undefined1 **)(param_2 + 8) = puVar10 + 2;
    uVar5 = CONCAT11(*puVar10,puVar10[1]);
    uVar4 = (uint)uVar5;
    *(ushort *)(param_1 + 0x10) = uVar5;
    FUN_0023fb10(param_2);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    puVar11 = (ushort *)FUN_0023dfd4((ulong)uVar4 * 6,&local_4);
    *(ushort **)(param_1 + 8) = puVar11;
    if (local_4 != 0) {
      return local_4;
    }
    local_4 = FUN_0023fad8(param_2,uVar4 * 6);
    if (local_4 == 0) {
      puVar1 = puVar11 + (ulong)uVar4 * 3;
      do {
        if (puVar1 == puVar11) goto LAB_0023f050;
        puVar10 = *(undefined1 **)(param_2 + 8);
        *(undefined1 **)(param_2 + 8) = puVar10 + 2;
        uVar5 = CONCAT11(*puVar10,puVar10[1]);
        *puVar11 = uVar5;
        *(undefined1 **)(param_2 + 8) = puVar10 + 4;
        uVar6 = CONCAT11(puVar10[2],puVar10[3]);
        puVar11[1] = uVar6;
        *(undefined1 **)(param_2 + 8) = puVar10 + 6;
        uVar2 = puVar10[4];
        uVar3 = puVar10[5];
        puVar11[2] = CONCAT11(uVar2,uVar3);
      } while (((uint)uVar5 <= (uint)uVar6) &&
              (puVar11 = puVar11 + 3,
              (long)((ulong)CONCAT11(uVar2,uVar3) + (long)(int)((uint)uVar6 - (uint)uVar5)) <
              0x10000));
      local_4 = FUN_0023e074(0x1570);
    }
  }
  if (*(long *)(param_1 + 8) != 0) {
    FUN_0023e068();
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return local_4;
}

