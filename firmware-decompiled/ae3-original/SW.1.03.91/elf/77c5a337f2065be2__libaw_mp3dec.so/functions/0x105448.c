// 功能：功能未能确认；可见对 ExtractI4 的调用。
// rea decompile_all
// name: GETTAG_XING
// address: 0x105448
// body: available
// range: 0x105448-0x1054eb inclusive
// range: 0x1054f0-0x10551b inclusive
// range: 0x105520-0x105577 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void GETTAG_XING(int param_1,int param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = **(long **)(param_4 + 0x10);
  if (param_1 == 0) {
    lVar7 = param_3 + 0x24;
    if (param_2 != 1) {
LAB_00105470:
      iVar2 = ExtractI4(lVar7);
      goto joined_r0x001054c4;
    }
  }
  else if (param_2 == 1) {
    lVar7 = param_3 + 0xd;
    goto LAB_00105470;
  }
  lVar7 = param_3 + 0x15;
  iVar2 = ExtractI4(lVar7);
joined_r0x001054c4:
  if (iVar2 == 0x58696e67) {
    *(undefined4 *)(lVar8 + 0x74) = 1;
    uVar3 = ExtractI4(lVar7 + 4);
    if ((uVar3 & 1) != 0) {
      uVar4 = ExtractI4(lVar7 + 8);
      *(undefined4 *)(lVar8 + 0x88) = uVar4;
    }
    if ((uVar3 >> 2 & 1) == 0) {
      *(undefined4 *)(lVar8 + 0x74) = 0;
    }
    else {
      pvVar6 = malloc(400);
      *(void **)(lVar8 + 0xa0) = pvVar6;
      lVar8 = 0;
      if (pvVar6 != (void *)0x0) {
        do {
          *(int *)((long)pvVar6 + lVar8 * 4) = (int)*(char *)(lVar7 + lVar8 + 0x10);
          lVar1 = lVar8 + 1;
          if (lVar1 == 100) {
            return;
          }
          *(int *)((long)pvVar6 + lVar1 * 4) = (int)*(char *)(lVar7 + lVar1 + 0x10);
          lVar8 = lVar8 + 2;
        } while (lVar8 != 100);
      }
    }
  }
  else if (iVar2 == 0x496e666f) {
    *(undefined4 *)(lVar8 + 0x74) = 2;
    uVar5 = ExtractI4(lVar7 + 4);
    if ((uVar5 & 1) != 0) {
      uVar4 = ExtractI4(lVar7 + 8);
      *(undefined4 *)(lVar8 + 0x88) = uVar4;
    }
  }
  return;
}

