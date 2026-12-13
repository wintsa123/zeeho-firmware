// 功能：功能未能确认；可见对 ERR_put_error、strlen 的调用。
// rea decompile_all
// name: FUN_002692a4
// address: 0x2692a4
// body: available
// range: 0x2692a4-0x2692a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_002692a4(byte *param_1,long *param_2)

{
  size_t sVar1;
  byte *ptr;
  ushort **ppuVar2;
  __int32_t **pp_Var3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ushort *puVar11;
  
  if (param_1 == (byte *)0x0) {
    ptr = (byte *)0x0;
    ERR_put_error(0x22,0x71,0x6b,"v3_utl.c",0x1ba);
  }
  else {
    sVar1 = strlen((char *)param_1);
    ptr = CRYPTO_malloc((int)sVar1 >> 1,"v3_utl.c",0x1bd);
    if (ptr == (byte *)0x0) {
      ERR_put_error(0x22,0x71,0x41,"v3_utl.c",0x1ed);
    }
    else {
      pbVar10 = ptr;
      while (uVar5 = (uint)*param_1, pbVar6 = param_1, pbVar9 = pbVar10, *param_1 != 0) {
        while (param_1 = pbVar6 + 1, uVar5 != 0x3a) {
          pbVar10 = pbVar6 + 1;
          uVar7 = (uint)*pbVar10;
          pbVar6 = pbVar6 + 2;
          uVar8 = (uint)*pbVar10;
          if (uVar8 == 0) {
            ERR_put_error(0x22,0x71,0x70,"v3_utl.c",0x1cb);
            CRYPTO_free(ptr);
            return (byte *)0x0;
          }
          ppuVar2 = __ctype_b_loc();
          puVar11 = *ppuVar2;
          if ((puVar11[uVar5] >> 8 & 1) != 0) {
            pp_Var3 = __ctype_tolower_loc();
            uVar5 = (*pp_Var3)[uVar5] & 0xff;
          }
          if ((puVar11[uVar8] >> 8 & 1) != 0) {
            pp_Var3 = __ctype_tolower_loc();
            uVar7 = (*pp_Var3)[uVar8] & 0xff;
          }
          uVar8 = uVar5 - 0x30 & 0xff;
          if (9 < uVar8) {
            if (5 < (uVar5 - 0x61 & 0xff)) goto LAB_0026942c;
            uVar8 = uVar5 - 0x57 & 0xff;
          }
          bVar4 = (byte)(uVar7 - 0x30);
          if (9 < (uVar7 - 0x30 & 0xff)) {
            if (5 < (uVar7 - 0x61 & 0xff)) {
LAB_0026942c:
              CRYPTO_free(ptr);
              ERR_put_error(0x22,0x71,0x71,"v3_utl.c",0x1f2);
              return (byte *)0x0;
            }
            bVar4 = (char)uVar7 + 0xa9;
          }
          pbVar10 = pbVar9 + 1;
          *pbVar9 = bVar4 | (byte)(uVar8 << 4);
          uVar5 = (uint)*pbVar6;
          pbVar9 = pbVar10;
          if (uVar5 == 0) goto LAB_002693b4;
        }
        pbVar10 = pbVar9;
      }
LAB_002693b4:
      if (param_2 == (long *)0x0) {
        return ptr;
      }
      *param_2 = (long)pbVar10 - (long)ptr;
    }
  }
  return ptr;
}

