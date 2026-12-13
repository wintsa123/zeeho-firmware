// 功能：功能未能确认；可见对 __errno_location、strlen 的调用。
// rea decompile_all
// name: FUN_00404068
// address: 0x404068
// body: available
// range: 0x404068-0x404213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00404068(undefined8 param_1)

{
  ulong uVar1;
  int iVar2;
  void *__ptr;
  ulong *puVar3;
  int *piVar4;
  size_t sVar5;
  size_t sVar6;
  uint uVar7;
  ulong *puVar8;
  long lVar9;
  ulong *__s;
  char *pcVar10;
  ulong *puVar11;
  ulong uVar12;
  
  __ptr = (void *)FUN_00403f50(param_1,4,0,1);
  if (__ptr == (void *)0x0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if ((iVar2 != 0x5f && iVar2 != 0x16) && (iVar2 != 1)) {
      return (ulong *)0x0;
    }
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)((long)__ptr + 8);
  }
  puVar3 = malloc((ulong)uVar7 * 0x24 + 0x38);
  if (puVar3 != (ulong *)0x0) {
    *puVar3 = (ulong)uVar7;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar8 = puVar3 + 7;
    puVar11 = (ulong *)((long)__ptr + 0xc);
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    for (uVar12 = 0; uVar12 < *puVar3; uVar12 = uVar12 + 1) {
      uVar1 = puVar11[1];
      *puVar8 = *puVar11;
      puVar8[1] = uVar1;
      lVar9 = 0;
      uVar1 = puVar11[3];
      puVar8[2] = puVar11[2];
      puVar8[3] = uVar1;
      *(undefined4 *)(puVar8 + 4) = 0xffffffff;
      while ((lVar9 != 0xc && ((int)puVar8[4] < 0))) {
        __s = puVar8;
        pcVar10 = (&PTR_s_rx_checksum_00419e00)[lVar9 * 5];
LAB_00404190:
        if (*pcVar10 == '*') {
          sVar5 = strlen(pcVar10 + 1);
          sVar6 = strlen((char *)__s);
          if (sVar6 < sVar5) goto LAB_004041fc;
          __s = (ulong *)((long)__s + (sVar6 - sVar5));
LAB_004041d0:
          pcVar10 = pcVar10 + 1;
          goto LAB_00404190;
        }
        if ((char)*__s != *pcVar10) goto LAB_004041fc;
        if ((char)*__s != '\0') {
          __s = (ulong *)((long)__s + 1);
          goto LAB_004041d0;
        }
        *(int *)(puVar8 + 4) = (int)lVar9;
        *(int *)((long)puVar3 + lVar9 * 4 + 8) = *(int *)((long)puVar3 + lVar9 * 4 + 8) + 1;
LAB_004041fc:
        lVar9 = lVar9 + 1;
      }
      puVar8 = (ulong *)((long)puVar8 + 0x24);
      puVar11 = puVar11 + 4;
    }
  }
  free(__ptr);
  return puVar3;
}

