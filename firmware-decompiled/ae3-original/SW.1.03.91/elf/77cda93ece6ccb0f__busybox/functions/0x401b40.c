// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00401b40
// address: 0x401b40
// body: available
// range: 0x401b40-0x401bdf inclusive
// range: 0x401c00-0x401cfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00401b40(ulong *param_1,ulong *param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  ulong *puVar4;
  ulong *puVar3;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_2 & 0xf;
  if (0xff0 < ((ulong)param_2 & 0xfff)) {
    uVar6 = ((ulong *)((ulong)param_2 & 0xfffffffffffffff0))[1];
    uVar7 = -(ulong)(((ulong)param_2 & 7) != 0) >> (uVar10 * -8 & 0x3f);
    uVar8 = *(ulong *)((ulong)param_2 & 0xfffffffffffffff0) | uVar7;
    if (7 < uVar10) {
      uVar8 = 0xffffffffffffffff;
      uVar6 = uVar6 | uVar7;
    }
    if ((uVar6 + 0xfefefefefefefeff & ((uVar6 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff)) != 0 ||
        (uVar8 + 0xfefefefefefefeff & ((uVar8 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff)) != 0) {
      uVar7 = uVar6 >> (uVar10 << 3 & 0x3f);
      uVar6 = uVar6 << (uVar10 * -8 & 0x3f) | uVar8 >> (uVar10 << 3 & 0x3f);
      if (7 < uVar10) {
        uVar6 = uVar7;
      }
      uVar8 = uVar6 + 0xfefefefefefefeff & ((uVar6 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      if (uVar8 != 0) goto LAB_00401ba4;
      uVar8 = uVar7 + 0xfefefefefefefeff & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      goto LAB_00401b7c;
    }
  }
  uVar6 = *param_2;
  uVar7 = param_2[1];
  uVar8 = uVar6 + 0xfefefefefefefeff & ((uVar6 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  if (uVar8 != 0) {
LAB_00401ba4:
    uVar10 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
    puVar1 = (undefined1 *)((long)param_1 + (uVar10 >> 3));
    if (0x17 < uVar10) {
      *(int *)(puVar1 + -3) = (int)(uVar6 >> (uVar10 - 0x18 & 0x3f));
      *(int *)param_1 = (int)uVar6;
      return puVar1;
    }
    if (uVar10 != 0) {
      *(short *)param_1 = (short)uVar6;
    }
    *puVar1 = 0;
    return puVar1;
  }
  uVar8 = uVar7 + 0xfefefefefefefeff & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  if (uVar8 == 0) {
    *param_1 = uVar6;
    param_1[1] = uVar7;
    puVar3 = (ulong *)((long)param_2 - (uVar10 - 0x10));
    puVar5 = (ulong *)((long)param_1 - (uVar10 - 0x10));
    while( true ) {
      puVar4 = puVar3 + 2;
      uVar6 = *puVar3;
      uVar8 = puVar3[1];
      uVar7 = uVar6 + 0xfefefefefefefeff & ((uVar6 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      uVar10 = uVar8 + 0xfefefefefefefeff & ((uVar8 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      if (uVar10 != 0 || uVar7 != 0) break;
      *puVar5 = uVar6;
      puVar5[1] = uVar8;
      puVar3 = puVar4;
      puVar5 = puVar5 + 2;
    }
    uVar6 = uVar7;
    if (uVar7 == 0) {
      uVar6 = uVar10;
    }
    uVar10 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    lVar9 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
    uVar10 = lVar9 + 8;
    if (uVar7 == 0) {
      uVar10 = lVar9 + 0x48;
    }
    uVar6 = uVar10 >> 3;
    uVar2 = *(undefined8 *)((long)puVar4 + ((uVar10 >> 3) - 0x18));
    *(undefined8 *)((long)puVar5 + (uVar6 - 0x10)) =
         *(undefined8 *)((long)puVar4 + ((uVar10 >> 3) - 0x20));
    *(undefined8 *)((long)puVar5 + (uVar6 - 8)) = uVar2;
    return (undefined1 *)((long)puVar5 + (uVar6 - 1));
  }
LAB_00401b7c:
  uVar10 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
  uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
  uVar8 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
  uVar10 = uVar8 >> 3;
  *(ulong *)((long)param_1 + uVar10 + 1) = uVar7 << (0x38 - uVar8 & 0x3f);
  *param_1 = uVar6;
  return (undefined1 *)((long)param_1 + uVar10 + 8);
}

