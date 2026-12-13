// 功能：功能未能确认；可见对 strlen、CRYPTO_malloc 的调用。
// rea decompile_all
// name: OPENSSL_utf82uni
// address: 0x242fd4
// body: available
// range: 0x242fd4-0x243197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uchar * OPENSSL_utf82uni(char *param_1,int param_2,uchar **param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uchar *puVar5;
  uchar *puVar6;
  int iVar7;
  uchar *puVar8;
  int iVar9;
  ulong local_8;
  
  local_8 = 0;
  if (param_2 == -1) {
    sVar4 = strlen(param_1);
    param_2 = (int)sVar4;
  }
  iVar7 = 0;
  iVar9 = 0;
  while( true ) {
    if (param_2 <= iVar7) {
      puVar5 = CRYPTO_malloc(iVar9 + 2,"crypto/pkcs12/p12_utl.c",0x75);
      if (puVar5 == (uchar *)0x0) {
        ERR_put_error(0x23,0x81,0x41,"crypto/pkcs12/p12_utl.c",0x76);
      }
      else {
        puVar8 = puVar5;
        for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + iVar3) {
          iVar3 = UTF8_getc((uchar *)(param_1 + iVar7),param_2 - iVar7,&local_8);
          if (local_8 < 0x10000) {
            puVar6 = puVar8 + 2;
            *puVar8 = (uchar)(local_8 >> 8);
            puVar8[1] = (uchar)local_8;
          }
          else {
            local_8 = local_8 - 0x10000;
            puVar6 = puVar8 + 4;
            iVar1 = (int)(local_8 >> 10) + 0xd800;
            iVar2 = ((uint)local_8 & 0x3ff) + 0xdc00;
            puVar8[1] = (uchar)iVar1;
            puVar8[3] = (uchar)iVar2;
            *puVar8 = (uchar)((uint)iVar1 >> 8);
            puVar8[2] = (uchar)((uint)iVar2 >> 8);
          }
          puVar8 = puVar6;
        }
        puVar8[0] = '\0';
        puVar8[1] = '\0';
        if (param_4 != (int *)0x0) {
          *param_4 = iVar9 + 2;
        }
        if (param_3 != (uchar **)0x0) {
          *param_3 = puVar5;
        }
      }
      return puVar5;
    }
    iVar3 = UTF8_getc((uchar *)(param_1 + iVar7),param_2 - iVar7,&local_8);
    if (iVar3 < 0) break;
    if (0x10ffff < local_8) {
      return (uchar *)0x0;
    }
    iVar1 = iVar9 + 4;
    iVar7 = iVar7 + iVar3;
    iVar9 = iVar9 + 2;
    if (0xffff < local_8) {
      iVar9 = iVar1;
    }
  }
  puVar5 = OPENSSL_asc2uni(param_1,param_2,param_3,param_4);
  return puVar5;
}

