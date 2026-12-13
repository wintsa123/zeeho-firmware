// 功能：计算字符串长度。
// rea decompile_all
// name: strlen
// address: 0x178440
// body: available
// range: 0x178440-0x17857f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t strlen(char *__s)

{
  long lVar1;
  bool bVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (0xff0 < ((ulong)__s & 0xfff)) {
    puVar3 = (ulong *)((ulong)__s & 0xfffffffffffffff0);
    uVar6 = -1L << (((ulong)__s & 7) << 3) | 0x8080808080808080;
    uVar5 = *puVar3 | uVar6 ^ 0xffffffffffffffff;
    uVar7 = puVar3[1];
    if (((ulong)__s & 8) == 0) goto LAB_0017849c;
    uVar5 = 0xffffffffffffffff;
    uVar7 = puVar3[1] | uVar6 ^ 0xffffffffffffffff;
    goto LAB_0017849c;
  }
  uVar5 = *(ulong *)__s + 0xfefefefefefefeff &
          ((*(ulong *)__s | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  bVar2 = uVar5 == 0;
  uVar7 = *(ulong *)(__s + 8) + 0xfefefefefefefeff &
          ((*(ulong *)(__s + 8) | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  if (!bVar2 || uVar7 != 0) {
    if (bVar2) {
      uVar5 = uVar7;
    }
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    lVar1 = 0;
    if (bVar2) {
      lVar1 = 8;
    }
    return lVar1 + ((ulong)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) >> 3);
  }
  puVar3 = (ulong *)(((ulong)__s & 0xfffffffffffffff0) - 0x10);
  do {
    uVar5 = puVar3[4];
    uVar7 = puVar3[5];
    puVar3 = puVar3 + 4;
LAB_0017849c:
    uVar6 = uVar5 + 0xfefefefefefefeff;
    uVar8 = uVar7 + 0xfefefefefefefeff;
    if (((uVar6 | uVar8) & 0x8080808080808080) != 0) goto LAB_001784cc;
    uVar5 = puVar3[2];
    uVar7 = puVar3[3];
    uVar6 = uVar5 + 0xfefefefefefefeff;
    uVar8 = uVar7 + 0xfefefefefefefeff;
  } while (((uVar6 | uVar8) & 0x8080808080808080) == 0);
  puVar3 = puVar3 + 2;
LAB_001784cc:
  uVar6 = uVar6 & ((uVar5 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  bVar2 = uVar6 == 0;
  uVar8 = uVar8 & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  puVar4 = puVar3;
  if (bVar2 && uVar8 == 0) {
    do {
      puVar3 = puVar4 + 2;
      uVar6 = *puVar3 + 0xfefefefefefefeff & ((*puVar3 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      uVar8 = puVar4[3] + 0xfefefefefefefeff &
              ((puVar4[3] | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      bVar2 = uVar6 == 0;
      if (uVar6 != 0 || uVar8 != 0) break;
      puVar3 = puVar4 + 4;
      uVar6 = *puVar3 + 0xfefefefefefefeff & ((*puVar3 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      bVar2 = uVar6 == 0;
      uVar8 = puVar4[5] + 0xfefefefefefefeff &
              ((puVar4[5] | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      puVar4 = puVar3;
    } while (bVar2 && uVar8 == 0);
  }
  if (bVar2) {
    uVar6 = uVar8;
  }
  uVar5 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
  uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
  lVar1 = (long)puVar3 - (long)__s;
  if (bVar2) {
    lVar1 = ((long)puVar3 - (long)__s) + 8;
  }
  return lVar1 + ((ulong)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) >> 3);
}

