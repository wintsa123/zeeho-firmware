// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0037d484
// address: 0x37d484
// body: available
// range: 0x37d484-0x37d587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037d484(uint *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  void *pvVar6;
  ulong uVar7;
  uint *__src;
  
  uVar3 = param_1[1];
  __src = *(uint **)(param_1 + 2);
  if (uVar3 != *param_1) {
    param_1[1] = uVar3 + 1;
    uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
    if ((long)__src + uVar7 != 0) {
      *(undefined8 *)((long)__src + uVar7) = *param_2;
    }
    return;
  }
  uVar5 = uVar3 * 2;
  uVar2 = *(undefined4 *)param_2;
  uVar4 = *(undefined4 *)((long)param_2 + 4);
  if (uVar3 != uVar5) {
    if ((int)uVar5 < 0xd) {
      *param_1 = 0xc;
      *(uint **)(param_1 + 2) = param_1 + 4;
    }
    else {
      pvVar6 = malloc(-(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                      (ulong)uVar5 << 3);
      *param_1 = uVar5;
      *(void **)(param_1 + 2) = pvVar6;
    }
    param_1[1] = 0;
    memcpy(*(void **)(param_1 + 2),__src,
           -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
  }
  param_1[1] = uVar3;
  if ((param_1 + 4 != __src) && (*(uint **)(param_1 + 2) != __src)) {
    free(__src);
  }
  do {
    do {
      uVar5 = param_1[1];
      param_1[1] = uVar5 + 1;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 2) + (long)(int)uVar5 * 8);
      if ((int)uVar3 <= (int)uVar5) {
        if (puVar1 == (undefined8 *)0x0) {
          return;
        }
        *(undefined4 *)puVar1 = uVar2;
        *(undefined4 *)((long)puVar1 + 4) = uVar4;
        return;
      }
    } while (puVar1 == (undefined8 *)0x0);
    *puVar1 = 0;
  } while( true );
}

