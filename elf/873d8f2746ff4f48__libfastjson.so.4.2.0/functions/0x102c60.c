// 功能：功能未能确认；可见对 fjson_object_put、calloc 的调用。
// rea decompile_all
// name: fjson_object_object_add_ex
// address: 0x102c60
// body: available
// range: 0x102c60-0x102daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7cef9f962bfecfeb197b00a7b57d040a9e3cf545db159fa070bb5d065eef0d81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void fjson_object_object_add_ex(long param_1,char *param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  int *piVar6;
  undefined8 *puVar7;
  
  if (((param_4 >> 1 & 1) == 0) && (lVar3 = FUN_00102560(), lVar3 != 0)) {
    if (*(long *)(lVar3 + 0x10) != 0) {
      fjson_object_put();
    }
    *(undefined8 *)(lVar3 + 0x10) = param_3;
  }
  else {
    if (0 < *(int *)(param_1 + 0x2c)) {
      lVar3 = param_1 + 0x30;
      do {
        lVar4 = 0;
        do {
          if (*(long *)(lVar3 + lVar4 * 0x18) == 0) {
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
            puVar7 = (undefined8 *)(lVar3 + (long)(int)lVar4 * 0x18);
            goto LAB_00102cec;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 != 8);
        lVar3 = *(long *)(lVar3 + 0xc0);
      } while( true );
    }
    uVar2 = *(uint *)(param_1 + 0x28);
    uVar1 = uVar2 & 7;
    if (-1 < (int)-uVar2) {
      uVar1 = -(-uVar2 & 7);
    }
    if ((0 < (int)uVar2) && (uVar1 == 0)) {
      pvVar5 = calloc(1,200);
      if (pvVar5 == (void *)0x0) {
        piVar6 = __errno_location();
        *piVar6 = 0xc;
        return;
      }
      *(void **)(*(long *)(param_1 + 0xf8) + 0xc0) = pvVar5;
      *(void **)(param_1 + 0xf8) = pvVar5;
    }
    if (*(long *)(*(long *)(param_1 + 0xf8) + (long)(int)uVar1 * 0x18) == 0) {
      puVar7 = (undefined8 *)(*(long *)(param_1 + 0xf8) + (long)(int)uVar1 * 0x18);
LAB_00102cec:
      if ((param_4 >> 2 & 1) == 0) {
        param_2 = strdup(param_2);
      }
      *puVar7 = param_2;
      puVar7[2] = param_3;
      *(byte *)((long)puVar7 + 0xc) = *(byte *)((long)puVar7 + 0xc) & 0xfe | (param_4 & 4) != 0;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
  }
  return;
}

