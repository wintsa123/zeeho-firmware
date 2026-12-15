// 功能：功能未能确认；检查条件 param_1 == 2。
// rea decompile_all
// name: FUN_00467890
// address: 0x467890
// body: available
// range: 0x467890-0x4679c3 inclusive
// range: 0x4679c8-0x4679fb inclusive
// range: 0x467a00-0x467a53 inclusive
// range: 0x467a58-0x467a9b inclusive
// range: 0x467aa0-0x467b03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00467890(int param_1,byte *param_2,undefined8 *param_3)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 uStack0000000000000000;
  byte *local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == 2) {
    uVar3 = FUN_004677c0(param_2,param_3);
    return uVar3;
  }
  if (param_1 == 10) {
    uVar4 = (ulong)*param_2;
    local_10 = 0;
    uStack_8 = 0;
    if ((*param_2 == 0x3a) && (pbVar5 = param_2 + 1, param_2 = param_2 + 1, *pbVar5 != 0x3a)) {
      return 0;
    }
    lVar6 = tpidr_el0;
    uVar13 = 0;
    bVar1 = false;
    lVar6 = *(long *)((undefined *)0x70 + lVar6);
    local_18 = (undefined8 *)0x0;
    puVar10 = &local_10;
    local_20 = param_2;
    while (iVar9 = *(int *)(lVar6 + uVar4 * 4), pbVar5 = local_20, iVar9 != 0) {
      while( true ) {
        pbVar5 = pbVar5 + 1;
        lVar2 = FUN_00401f70("0123456789abcdef",iVar9);
        if (lVar2 == 0) break;
        uVar13 = (int)lVar2 - 0x4f5c08U | uVar13 << 4;
        if (0xffff < uVar13) {
          return 0;
        }
        bVar1 = true;
        iVar9 = *(int *)(lVar6 + (ulong)*pbVar5 * 4);
        if (iVar9 == 0) goto LAB_00467944;
      }
      if (iVar9 != 0x3a) {
        if (iVar9 != 0x2e) {
          return 0;
        }
        puVar11 = (undefined8 *)((long)puVar10 + 4);
        if (&uStack0000000000000000 < puVar11) {
          return 0;
        }
        iVar9 = FUN_004677c0(local_20,puVar10);
        if (iVar9 < 1) {
          return 0;
        }
        goto LAB_00467968;
      }
      local_20 = pbVar5;
      if (bVar1) {
        uVar4 = (ulong)*pbVar5;
        if (*pbVar5 == 0) {
          return 0;
        }
        if (&uStack0000000000000000 < (undefined8 *)((long)puVar10 + 2U)) {
          return 0;
        }
        *(char *)((long)puVar10 + 1) = (char)uVar13;
        bVar1 = false;
        *(char *)puVar10 = (char)(uVar13 >> 8);
        uVar13 = 0;
        puVar10 = (undefined8 *)((long)puVar10 + 2U);
      }
      else {
        if (local_18 != (undefined8 *)0x0) {
          return 0;
        }
        uVar4 = (ulong)*pbVar5;
        local_18 = puVar10;
      }
    }
LAB_00467944:
    puVar11 = puVar10;
    if (bVar1) {
      puVar11 = (undefined8 *)((long)puVar10 + 2);
      if (&uStack0000000000000000 < puVar11) {
        return 0;
      }
      *(char *)((long)puVar10 + 1) = (char)uVar13;
      *(char *)puVar10 = (char)(uVar13 >> 8);
    }
LAB_00467968:
    if (local_18 == (undefined8 *)0x0) {
      if ((undefined8 *)&uStack0000000000000000 != puVar11) {
        return 0;
      }
    }
    else {
      iVar9 = (int)puVar11 - (int)local_18;
      if ((undefined8 *)&uStack0000000000000000 == puVar11) {
        return 0;
      }
      if (0 < iVar9) {
        puVar12 = (undefined1 *)((long)local_18 + (long)iVar9);
        puVar7 = (undefined1 *)((long)&uStack_8 + 7);
        do {
          puVar8 = puVar7 + -1;
          *puVar7 = puVar12[-1];
          puVar12 = puVar12 + -1;
          *puVar12 = 0;
          puVar7 = puVar8;
        } while (puVar8 != (undefined1 *)((long)&uStack_8 + (6 - (ulong)(iVar9 - 1))));
      }
    }
    uVar3 = 1;
    *param_3 = local_10;
    param_3[1] = uStack_8;
  }
  else {
    lVar6 = tpidr_el0;
    uVar3 = 0xffffffff;
    *(undefined4 *)((undefined *)0x80 + lVar6) = 0x61;
  }
  return uVar3;
}

