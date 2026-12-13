// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00121bdc
// address: 0x121bdc
// body: available
// range: 0x121bdc-0x121d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00121bdc(undefined8 param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  
  lVar8 = FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0xa0);
  if (lVar8 == 0) {
    piVar9 = __errno_location();
    iVar7 = -*piVar9;
    if (*piVar9 == 0) {
      iVar7 = 1;
    }
  }
  else {
    uVar3 = (*(uint *)(lVar8 + 4) & 0xff00ff00) >> 8 | (*(uint *)(lVar8 + 4) & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar4 = (*(uint *)(lVar8 + 0x50) & 0xff00ff00) >> 8 | (*(uint *)(lVar8 + 0x50) & 0xff00ff) << 8;
    uVar5 = (*(uint *)(lVar8 + 0x54) & 0xff00ff00) >> 8 | (*(uint *)(lVar8 + 0x54) & 0xff00ff) << 8;
    uVar10 = (ulong)(uVar5 >> 0x10 | uVar5 << 0x10);
    uVar5 = (*(uint *)(lVar8 + 0x58) & 0xff00ff00) >> 8 | (*(uint *)(lVar8 + 0x58) & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    uVar11 = (*(ulong *)(lVar8 + 8) & 0xff00ff00ff00ff00) >> 8 |
             (*(ulong *)(lVar8 + 8) & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
    if ((((uVar5 != 0) &&
         (uVar6 = (uint)(*(ushort *)(lVar8 + 0x66) >> 8) |
                  (*(ushort *)(lVar8 + 0x66) & 0xff00ff) << 8, (uVar6 - 0x200 & 0xffff) < 0x7e01))
        && ((*(byte *)(lVar8 + 0x79) - 9 & 0xff) < 7)) &&
       ((uVar6 == 1 << (ulong)(*(byte *)(lVar8 + 0x79) & 0x1f) && (uVar3 - 0x200 < 0xfe01)))) {
      bVar1 = *(byte *)(lVar8 + 0x78);
      if (((bVar1 - 9 & 0xff) < 8) &&
         ((1L << ((ulong)bVar1 & 0x3f) == (ulong)uVar3 &&
          (uVar6 = (uint)(*(ushort *)(lVar8 + 0x68) >> 8) |
                   (*(ushort *)(lVar8 + 0x68) & 0xff00ff) << 8, (uVar6 - 0x100 & 0xffff) < 0x701))))
      {
        bVar2 = *(byte *)(lVar8 + 0x7a);
        if ((((bVar2 - 8 & 0xff) < 4) &&
            ((((uVar6 == 1 << (ulong)(bVar2 & 0x1f) &&
               ((uint)bVar1 - (uint)bVar2 == (uint)*(byte *)(lVar8 + 0x7b))) &&
              (uVar3 * (uVar4 >> 0x10 | uVar4 << 0x10) - 0x1000 < 0x3ffff001)) &&
             ((*(byte *)(lVar8 + 0x7f) < 0x65 && (uVar11 != 0)))))) &&
           ((uVar11 <= uVar5 * uVar10 && (uVar10 * (uVar5 - 1) + 0x40 <= uVar11)))) {
          if (*(char *)(lVar8 + 0x6c) != '\0') {
            FUN_0011eae0(param_1,lVar8 + 0x6c,0xc);
          }
          FUN_0011ef98(param_1,lVar8 + 0x20);
          return 0;
        }
      }
    }
    iVar7 = 1;
  }
  return iVar7;
}

