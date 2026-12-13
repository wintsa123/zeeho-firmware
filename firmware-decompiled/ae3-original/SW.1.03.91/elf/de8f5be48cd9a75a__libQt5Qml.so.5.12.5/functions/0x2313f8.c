// 功能：功能未能确认；可见对 QString::resize 的调用。
// rea decompile_all
// name: FUN_002313f8
// address: 0x2313f8
// body: available
// range: 0x2313f8-0x23162b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002313f8(long param_1,long *param_2)

{
  long lVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  
  while( true ) {
    puVar2 = *(ushort **)(param_1 + 0x10);
    puVar3 = *(ushort **)(param_1 + 0x18);
    if ((puVar3 <= puVar2) || (uVar4 = *puVar2, uVar4 == 0x22)) break;
    if (uVar4 == 0x5c) {
      if (puVar3 <= puVar2 + 1) {
        *(ushort **)(param_1 + 0x10) = puVar2 + 1;
        goto LAB_00231470;
      }
      uVar4 = puVar2[1];
      uVar10 = (uint)uVar4;
      *(ushort **)(param_1 + 0x10) = puVar2 + 2;
      if (uVar4 == 0x66) {
        uVar10 = 0xc;
LAB_002314c0:
        FUN_001d14ec(param_2,uVar10);
      }
      else {
        if (uVar4 < 0x67) {
          if (uVar4 != 0x2f) {
            if (uVar4 < 0x30) {
              if (uVar4 != 0x22) goto LAB_00231470;
            }
            else if (uVar4 != 0x5c) {
              if (uVar4 != 0x62) goto LAB_00231470;
              uVar10 = 8;
            }
          }
          goto LAB_002314c0;
        }
        if (uVar4 == 0x72) {
          uVar10 = 0xd;
          goto LAB_002314c0;
        }
        if (uVar4 < 0x73) {
          if (uVar4 != 0x6e) goto LAB_00231470;
          uVar10 = 10;
          goto LAB_002314c0;
        }
        if (uVar4 == 0x74) {
          uVar10 = 9;
          goto LAB_002314c0;
        }
        if ((uVar4 != 0x75) || (puVar3 + -4 < puVar2 + 2)) goto LAB_00231470;
        iVar9 = 4;
        uVar10 = 0;
        do {
          uVar4 = **(ushort **)(param_1 + 0x10);
          uVar6 = uVar4 - 0x30;
          if (9 < (uVar6 & 0xffff)) {
            uVar6 = (uint)uVar4;
            if ((uVar4 - 0x61 & 0xffff) < 6) {
              uVar6 = uVar6 - 0x57;
            }
            else {
              if (5 < (uVar6 - 0x41 & 0xffff)) goto LAB_00231470;
              uVar6 = uVar6 - 0x37;
            }
          }
          uVar10 = uVar6 | uVar10 << 4;
          *(ushort **)(param_1 + 0x10) = *(ushort **)(param_1 + 0x10) + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (uVar10 < 0x10000) goto LAB_002314c0;
        FUN_001f5a20(param_2,*(int *)(*param_2 + 4) + 2);
        FUN_001f59c8(param_2);
        lVar8 = *param_2;
        lVar1 = *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 2;
        *(short *)(lVar8 + lVar1) = (short)(uVar10 >> 10) + -0x2840;
        *(ushort *)(lVar8 + lVar1 + 2) = ((ushort)uVar10 & 0x3ff) + 0xdc00;
        QString::resize((int)param_2);
      }
    }
    else {
      if (uVar4 < 0x20) {
LAB_00231470:
        uVar5 = 8;
        goto LAB_00231474;
      }
      FUN_001d14ec(param_2);
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 2;
    }
  }
  *(ushort **)(param_1 + 0x10) = puVar2 + 1;
  if (puVar3 < puVar2 + 1) {
    uVar5 = 10;
LAB_00231474:
    *(undefined4 *)(param_1 + 0x24) = uVar5;
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

