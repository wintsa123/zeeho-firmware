// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002e6a60
// address: 0x2e6a60
// body: available
// range: 0x2e6a60-0x2e6cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e6a60(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  long lVar8;
  
  if (param_7 == 0x100) {
    if ((int)param_5 < 0x41) {
      iVar3 = (int)(param_5 + 7) / 8;
      while (param_6 = param_6 + -1, param_6 != -1) {
        iVar5 = iVar3;
        switch(param_5 & 7) {
        case 1:
          puVar6 = param_1;
          puVar7 = param_3;
          break;
        case 2:
          puVar6 = param_1;
          puVar7 = param_3;
          goto LAB_002e6b48;
        case 3:
          puVar6 = param_1;
          puVar7 = param_3;
          goto LAB_002e6b38;
        case 4:
          puVar6 = param_1;
          puVar7 = param_3;
          goto LAB_002e6b28;
        case 5:
          puVar6 = param_1;
          puVar7 = param_3;
          goto LAB_002e6b18;
        case 6:
          puVar6 = param_1;
          puVar7 = param_3;
          goto LAB_002e6b08;
        case 7:
          puVar6 = param_1;
          puVar7 = param_3;
          goto LAB_002e6af8;
        default:
          puVar6 = param_1;
          puVar7 = param_3;
          goto LAB_002e6ae8;
        }
        while( true ) {
          iVar5 = iVar5 + -1;
          *puVar6 = *puVar7;
          if (iVar5 < 1) break;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
LAB_002e6ae8:
          *puVar6 = *puVar7;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
LAB_002e6af8:
          *puVar6 = *puVar7;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
LAB_002e6b08:
          *puVar6 = *puVar7;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
LAB_002e6b18:
          *puVar6 = *puVar7;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
LAB_002e6b28:
          *puVar6 = *puVar7;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
LAB_002e6b38:
          *puVar6 = *puVar7;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
LAB_002e6b48:
          *puVar6 = *puVar7;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        param_1 = (undefined2 *)((long)param_1 + (long)param_2);
        param_3 = (undefined2 *)((long)param_3 + (long)param_4);
      }
    }
    else {
      while (param_6 = param_6 + -1, param_6 != -1) {
        pvVar4 = memcpy(param_1,param_3,(long)(int)(param_5 << 1));
        param_1 = (undefined2 *)((long)pvVar4 + (long)param_2);
        param_3 = (undefined2 *)((long)param_3 + (long)param_4);
      }
    }
  }
  else if (param_7 != 0) {
    uVar2 = param_7 * 0xff >> 8;
    uVar1 = (uVar2 & 0xff) + 1;
    uVar2 = (~uVar2 & 0xff) + 1;
    while (param_6 = param_6 + -1, param_6 != -1) {
      for (lVar8 = 0; (int)lVar8 < (int)param_5; lVar8 = lVar8 + 1) {
        param_1[lVar8] =
             ((ushort)(((ushort)param_3[lVar8] & 0xfffff81f) * (uVar1 >> 2) >> 6) & 0xf81f |
             (ushort)(((ushort)param_3[lVar8] & 0x7e0) * uVar1 >> 8) & 0x7e0) +
             ((ushort)(((ushort)param_1[lVar8] & 0xfffff81f) * (uVar2 >> 2) >> 6) & 0xf81f |
             (ushort)(((ushort)param_1[lVar8] & 0x7e0) * uVar2 >> 8) & 0x7e0);
      }
      param_1 = (undefined2 *)((long)param_1 + (long)param_2);
      param_3 = (undefined2 *)((long)param_3 + (long)param_4);
    }
  }
  return;
}

