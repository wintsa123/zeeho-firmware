// 功能：功能未能确认。
// rea decompile_all
// name: AudioOGGpack_look
// address: 0x111b30
// body: available
// range: 0x111b30-0x111c1b inclusive
// range: 0x111c20-0x111c43 inclusive
// range: 0x111c48-0x111c63 inclusive
// range: 0x111c68-0x111ce3 inclusive
// range: 0x111ce8-0x111d4b inclusive
// range: 0x111d50-0x111d83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint AudioOGGpack_look(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  
  uVar2 = *param_1;
  uVar5 = param_1[4];
  iVar1 = param_2 + uVar2;
  if (iVar1 < (int)(uVar5 * 8)) {
    pbVar7 = *(byte **)(param_1 + 2);
    uVar3 = (int)(uint)*pbVar7 >> (uVar2 & 0x1f);
    if ((((8 < iVar1) &&
         (uVar3 = (uint)pbVar7[1] << (ulong)(8 - uVar2 & 0x1f) | uVar3, 0x10 < iVar1)) &&
        (uVar3 = (uint)pbVar7[2] << (ulong)(0x10 - uVar2 & 0x1f) | uVar3, 0x18 < iVar1)) &&
       (uVar3 = (uint)pbVar7[3] << (ulong)(0x18 - uVar2 & 0x1f) | uVar3, uVar2 != 0 && 0x20 < iVar1)
       ) {
      uVar3 = (uint)pbVar7[4] << (ulong)(0x20 - uVar2 & 0x1f) | uVar3;
    }
  }
  else {
    if ((int)uVar5 < 0) {
      return 0xffffffff;
    }
    if (iVar1 == 0) {
      return *(uint *)(&DAT_0011d300 + (long)param_2 * 4);
    }
    pbVar7 = *(byte **)(param_1 + 2);
    puVar4 = *(undefined8 **)(param_1 + 6);
    if (uVar5 == 0) {
      do {
        puVar4 = (undefined8 *)puVar4[2];
        if (puVar4 == (undefined8 *)0x0) {
          return 0xffffffff;
        }
        uVar5 = *(uint *)((long)puVar4 + 0xc);
      } while (uVar5 == 0);
      pbVar7 = (byte *)(*(long *)*puVar4 + (long)*(int *)(puVar4 + 1));
    }
    uVar3 = (int)(uint)*pbVar7 >> (uVar2 & 0x1f);
    if (8 < iVar1) {
      iVar6 = uVar5 - 1;
      pbVar7 = pbVar7 + 1;
      if (iVar6 == 0) {
        do {
          puVar4 = (undefined8 *)puVar4[2];
          if (puVar4 == (undefined8 *)0x0) {
            return 0xffffffff;
          }
          iVar6 = *(int *)((long)puVar4 + 0xc);
        } while (iVar6 == 0);
        pbVar7 = (byte *)(*(long *)*puVar4 + (long)*(int *)(puVar4 + 1));
      }
      uVar3 = (uint)*pbVar7 << (ulong)(8 - uVar2 & 0x1f) | uVar3;
      if (0x10 < iVar1) {
        iVar6 = iVar6 + -1;
        pbVar7 = pbVar7 + 1;
        if (iVar6 == 0) {
          do {
            puVar4 = (undefined8 *)puVar4[2];
            if (puVar4 == (undefined8 *)0x0) {
              return 0xffffffff;
            }
            iVar6 = *(int *)((long)puVar4 + 0xc);
          } while (iVar6 == 0);
          pbVar7 = (byte *)(*(long *)*puVar4 + (long)*(int *)(puVar4 + 1));
        }
        uVar3 = (uint)*pbVar7 << (ulong)(0x10 - uVar2 & 0x1f) | uVar3;
        if (0x18 < iVar1) {
          iVar6 = iVar6 + -1;
          pbVar7 = pbVar7 + 1;
          if (iVar6 == 0) {
            do {
              puVar4 = (undefined8 *)puVar4[2];
              if (puVar4 == (undefined8 *)0x0) {
                return 0xffffffff;
              }
              iVar6 = *(int *)((long)puVar4 + 0xc);
            } while (iVar6 == 0);
            pbVar7 = (byte *)(*(long *)*puVar4 + (long)*(int *)(puVar4 + 1));
          }
          uVar3 = (uint)*pbVar7 << (ulong)(0x18 - uVar2 & 0x1f) | uVar3;
          if (uVar2 != 0 && 0x20 < iVar1) {
            pbVar7 = pbVar7 + 1;
            if (iVar6 == 1) {
              puVar4 = (undefined8 *)puVar4[2];
              while( true ) {
                if (puVar4 == (undefined8 *)0x0) {
                  return 0xffffffff;
                }
                if (*(int *)((long)puVar4 + 0xc) != 0) break;
                puVar4 = (undefined8 *)puVar4[2];
              }
              pbVar7 = (byte *)(*(long *)*puVar4 + (long)*(int *)(puVar4 + 1));
            }
            uVar3 = (uint)*pbVar7 << (ulong)(0x20 - uVar2 & 0x1f) | uVar3;
          }
        }
      }
    }
  }
  return *(uint *)(&DAT_0011d300 + (long)param_2 * 4) & uVar3;
}

