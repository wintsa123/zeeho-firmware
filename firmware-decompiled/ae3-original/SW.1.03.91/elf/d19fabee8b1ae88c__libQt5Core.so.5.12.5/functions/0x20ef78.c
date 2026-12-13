// 功能：功能未能确认；可见对 z_adler32 的调用。
// rea decompile_all
// name: z_deflateSetDictionary
// address: 0x20ef78
// body: available
// range: 0x20ef78-0x20f11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 z_deflateSetDictionary(long *param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  void *__s;
  size_t __n;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  
  iVar9 = FUN_0020ef04();
  if ((iVar9 == 0) && (param_2 != 0)) {
    lVar12 = param_1[7];
    iVar9 = *(int *)(lVar12 + 0x30);
    if ((iVar9 != 2) &&
       (((iVar9 != 1 || (*(int *)(lVar12 + 8) == 0x2a)) && (*(int *)(lVar12 + 0xb4) == 0)))) {
      if (iVar9 == 1) {
        lVar10 = z_adler32(param_1[0xc],param_2,param_3);
        param_1[0xc] = lVar10;
      }
      *(undefined4 *)(lVar12 + 0x30) = 0;
      uVar14 = param_3;
      if (*(uint *)(lVar12 + 0x50) <= param_3) {
        if (iVar9 == 0) {
          __s = *(void **)(lVar12 + 0x78);
          __n = (ulong)(*(int *)(lVar12 + 0x84) - 1) * 2;
          *(undefined2 *)((long)__s + __n) = 0;
          memset(__s,0,__n);
          *(undefined8 *)(lVar12 + 0x98) = 0;
          *(undefined4 *)(lVar12 + 0xac) = 0;
          *(undefined4 *)(lVar12 + 0x172c) = 0;
        }
        uVar14 = *(uint *)(lVar12 + 0x50);
        param_2 = param_2 + (ulong)(param_3 - uVar14);
      }
      lVar10 = param_1[1];
      lVar13 = *param_1;
      *param_1 = param_2;
      *(uint *)(param_1 + 1) = uVar14;
      FUN_0020df4c(lVar12);
      while( true ) {
        uVar6 = *(uint *)(lVar12 + 0xb4);
        uVar14 = *(uint *)(lVar12 + 0xac);
        uVar1 = uVar6 + uVar14;
        if (uVar6 < 3) break;
        uVar7 = *(uint *)(lVar12 + 0x58);
        uVar6 = *(uint *)(lVar12 + 0x8c);
        uVar3 = *(uint *)(lVar12 + 0x90);
        lVar11 = *(long *)(lVar12 + 0x60);
        lVar4 = *(long *)(lVar12 + 0x70);
        lVar5 = *(long *)(lVar12 + 0x78);
        do {
          uVar2 = ((uint)*(byte *)(lVar11 + (ulong)(uVar14 + 2)) ^
                  *(int *)(lVar12 + 0x80) << (ulong)(uVar3 & 0x1f)) & uVar6;
          *(uint *)(lVar12 + 0x80) = uVar2;
          lVar8 = (ulong)uVar2 * 2;
          *(undefined2 *)(lVar4 + (ulong)(uVar7 & uVar14) * 2) = *(undefined2 *)(lVar5 + lVar8);
          *(short *)(lVar5 + lVar8) = (short)uVar14;
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar1 - 2);
        *(uint *)(lVar12 + 0xac) = uVar14;
        *(undefined4 *)(lVar12 + 0xb4) = 2;
        FUN_0020df4c(lVar12);
      }
      *(ulong *)(lVar12 + 0x98) = (ulong)uVar1;
      *(undefined4 *)(lVar12 + 0xa8) = 0;
      *(uint *)(lVar12 + 0xac) = uVar1;
      *(undefined8 *)(lVar12 + 0xb4) = 0x200000000;
      *(undefined4 *)(lVar12 + 0xa0) = 2;
      *(uint *)(lVar12 + 0x172c) = uVar6;
      *param_1 = lVar13;
      *(int *)(param_1 + 1) = (int)lVar10;
      *(int *)(lVar12 + 0x30) = iVar9;
      return 0;
    }
  }
  return 0xfffffffe;
}

