// 功能：功能未能确认；可见对 BUF_strdup、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_002dd7c0
// address: 0x2dd7c0
// body: available
// range: 0x2dd7c0-0x2dd8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002dd7c0(char *param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  undefined8 *puVar5;
  _STACK *p_Var6;
  byte *pbVar7;
  byte *pbVar8;
  
  pbVar2 = (byte *)0x0;
  if (param_1 != (char *)0x0) {
    pbVar2 = (byte *)BUF_strdup(param_1);
    if (pbVar2 == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    bVar1 = *pbVar2;
    if (bVar1 != 0) {
      ppuVar3 = __ctype_b_loc();
      pbVar7 = pbVar2;
      do {
        while (((*ppuVar3)[bVar1] >> 8 & 1) == 0) {
          pbVar7 = pbVar7 + 1;
          bVar1 = *pbVar7;
          if (bVar1 == 0) goto LAB_002dd824;
        }
        pp_Var4 = __ctype_tolower_loc();
        *pbVar7 = (byte)(*pp_Var4)[bVar1];
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
      } while (bVar1 != 0);
    }
  }
LAB_002dd824:
  pbVar7 = (byte *)0x0;
  if (param_2 != (char *)0x0) {
    pbVar7 = (byte *)BUF_strdup(param_2);
    if (pbVar7 == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    bVar1 = *pbVar7;
    if (bVar1 != 0) {
      ppuVar3 = __ctype_b_loc();
      pbVar8 = pbVar7;
      do {
        while (((*ppuVar3)[bVar1] >> 8 & 1) == 0) {
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
          if (bVar1 == 0) goto LAB_002dd878;
        }
        pp_Var4 = __ctype_tolower_loc();
        *pbVar8 = (byte)(*pp_Var4)[bVar1];
        pbVar8 = pbVar8 + 1;
        bVar1 = *pbVar8;
      } while (bVar1 != 0);
    }
  }
LAB_002dd878:
  puVar5 = CRYPTO_malloc(0x18,"asn_mime.c",0x340);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = pbVar2;
    puVar5[1] = pbVar7;
    p_Var6 = sk_new((cmp *)&LAB_002dd570);
    puVar5[2] = p_Var6;
    if (p_Var6 != (_STACK *)0x0) {
      return puVar5;
    }
  }
  return (undefined8 *)0x0;
}

