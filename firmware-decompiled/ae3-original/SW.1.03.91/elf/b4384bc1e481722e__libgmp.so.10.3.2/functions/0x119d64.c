// 功能：功能未能确认；可见对 __gmpz_cmp_ui、__gmpz_set_ui 的调用。
// rea decompile_all
// name: __gmpz_nextprime
// address: 0x119d64
// body: available
// range: 0x119d64-0x119edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_nextprime(long param_1,undefined8 param_2)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ushort auStack_140 [128];
  
  iVar5 = __gmpz_cmp_ui(param_2,2);
  if (iVar5 < 0) {
    __gmpz_set_ui(param_1,2);
  }
  else {
    __gmpz_add_ui(param_1,param_2,1);
    __gmpz_setbit(param_1,0);
    iVar5 = __gmpz_cmp_ui(param_1,7);
    if (0 < iVar5) {
      uVar8 = *(uint *)(param_1 + 4);
      uVar7 = (-(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6) -
              LZCOUNT(*(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar8 * 8 + -8));
      uVar8 = 0xa6;
      if (uVar7 < 0x14e) {
        uVar8 = (uint)(uVar7 >> 1);
      }
      lVar3 = -((ulong)uVar8 * 4 + 0x1e & 0x7fffffff0);
      do {
        lVar11 = 3;
        for (lVar10 = 0; (uint)lVar10 < uVar8; lVar10 = lVar10 + 1) {
          uVar4 = __gmpz_fdiv_ui(param_1,lVar11);
          *(undefined2 *)((long)auStack_140 + lVar10 * 2 + lVar3 + 0x100) = uVar4;
          lVar11 = lVar11 + (ulong)(byte)(&DAT_00149993)[lVar10];
        }
        iVar5 = 0;
        lVar10 = 0;
        do {
          lVar11 = 0;
          uVar7 = 3;
          do {
            if (uVar8 <= (uint)lVar11) {
              __gmpz_add_ui(param_1,param_1,lVar10);
              iVar6 = __gmpz_millerrabin(param_1,0x19);
              if (iVar6 != 0) {
                return;
              }
              lVar10 = 0;
              break;
            }
            uVar9 = (ulong)((uint)*(ushort *)((long)auStack_140 + lVar11 * 2 + lVar3 + 0x100) +
                           iVar5);
            uVar2 = 0;
            if (uVar7 != 0) {
              uVar2 = uVar9 / uVar7;
            }
            uVar2 = uVar2 * uVar7;
            pbVar1 = &DAT_00149993 + lVar11;
            lVar11 = lVar11 + 1;
            uVar7 = uVar7 + *pbVar1;
          } while (uVar9 != uVar2);
          iVar5 = iVar5 + 2;
          lVar10 = lVar10 + 2;
        } while (iVar5 != 0x10000);
        __gmpz_add_ui(param_1,param_1,lVar10);
      } while( true );
    }
  }
  return;
}

