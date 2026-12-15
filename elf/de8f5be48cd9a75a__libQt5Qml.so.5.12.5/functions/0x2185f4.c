// 功能：功能未能确认；可见调用方 QQmlContext::setContextProperty。
// rea decompile_all
// name: FUN_002185f4
// address: 0x2185f4
// body: available
// range: 0x2185f4-0x21873b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002185f4(long *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *__s;
  void *__ptr;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  lVar9 = *param_1;
  if (*(int *)(lVar9 + 4) <= *(int *)(lVar9 + 8) * 2) {
    uVar1 = *(int *)(lVar9 + 0xc) + 1;
    *(uint *)(lVar9 + 0xc) = uVar1;
    uVar1 = (uint)(byte)(&DAT_00388d6b)[(int)uVar1] + (1 << (ulong)(uVar1 & 0x1f));
    uVar10 = (ulong)(int)uVar1;
    __s = malloc(uVar10 << 4);
    memset(__s,0,uVar10 << 4);
    for (lVar6 = 0; __ptr = *(void **)(lVar9 + 0x18), (int)lVar6 < *(int *)(lVar9 + 4);
        lVar6 = lVar6 + 1) {
      lVar7 = lVar6 * 0x10;
      uVar8 = *(ulong *)((long)__ptr + lVar7);
      if (uVar8 != 0) {
        iVar3 = 0;
        if (uVar10 != 0) {
          iVar3 = (int)(uVar8 / uVar10);
        }
        uVar4 = (int)uVar8 - iVar3 * uVar1;
        while (puVar2 = (undefined8 *)((long)__s + (ulong)uVar4 * 0x10),
              *(long *)((long)__s + (ulong)uVar4 * 0x10) != 0) {
          uVar5 = 0;
          if (uVar1 != 0) {
            uVar5 = (uVar4 + 1) / uVar1;
          }
          uVar4 = (uVar4 + 1) - uVar5 * uVar1;
        }
        *puVar2 = *(undefined8 *)((long)__ptr + lVar7);
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((long)__ptr + lVar7 + 8);
      }
    }
    free(__ptr);
    lVar9 = *param_1;
    *(uint *)(lVar9 + 4) = uVar1;
    *(void **)(lVar9 + 0x18) = __s;
  }
  lVar9 = *param_1;
  uVar1 = *(uint *)(lVar9 + 4);
  iVar3 = 0;
  if ((long)(int)uVar1 != 0) {
    iVar3 = (int)(param_2 / (ulong)(long)(int)uVar1);
  }
  uVar4 = (int)param_2 - iVar3 * uVar1;
  while (*(long *)(*(long *)(lVar9 + 0x18) + (ulong)uVar4 * 0x10) != 0) {
    uVar5 = 0;
    if (uVar1 != 0) {
      uVar5 = (uVar4 + 1) / uVar1;
    }
    uVar4 = (uVar4 + 1) - uVar5 * uVar1;
  }
  iVar3 = *(int *)(lVar9 + 8);
  *(ulong *)(*(long *)(lVar9 + 0x18) + (ulong)uVar4 * 0x10) = param_2;
  *(int *)(lVar9 + 8) = iVar3 + 1;
  return;
}

