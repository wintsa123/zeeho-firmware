// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_tolower_loc 的调用。
// rea decompile_all
// name: ns_name_ntol
// address: 0x109ef0
// body: available
// range: 0x109ef0-0x10a053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ns_name_ntol(u_char *param_1,u_char *param_2,size_t param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  undefined *puVar6;
  ushort **ppuVar7;
  __int32_t **pp_Var8;
  long lVar9;
  byte *pbVar10;
  int local_8;
  
  pbVar10 = param_2;
  if (param_2 + param_3 <= param_2) {
LAB_0010a02c:
    puVar6 = PTR_00120fa8;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar6 + lVar2) = 0x5a;
    return -1;
  }
  do {
    bVar4 = *param_1;
    pbVar3 = param_1;
    while( true ) {
      if (bVar4 == 0) {
        *pbVar10 = 0;
        local_8 = (int)param_2;
        return ((int)pbVar10 + 1) - local_8;
      }
      param_1 = pbVar3 + 1;
      if ((bVar4 & 0xc0) == 0xc0) goto LAB_0010a02c;
      *pbVar10 = bVar4;
      pbVar1 = pbVar10 + 1;
      bVar4 = *pbVar3;
      if ((0x3f < bVar4) || (param_2 + param_3 <= pbVar1 + bVar4)) goto LAB_0010a02c;
      if (bVar4 == 0) break;
      uVar5 = bVar4 - 1;
      ppuVar7 = __ctype_b_loc();
      lVar9 = 1;
      lVar2 = (ulong)uVar5 + 2;
      do {
        while( true ) {
          bVar4 = pbVar3[lVar9];
          if (((*ppuVar7)[bVar4] >> 8 & 1) != 0) break;
          pbVar10[lVar9] = bVar4;
          lVar9 = lVar9 + 1;
          if (lVar2 == lVar9) goto LAB_00109fc0;
        }
        pp_Var8 = __ctype_tolower_loc();
        pbVar10[lVar9] = (byte)(*pp_Var8)[bVar4];
        lVar9 = lVar9 + 1;
      } while (lVar2 != lVar9);
LAB_00109fc0:
      lVar2 = (long)(int)uVar5 + 1;
      pbVar3 = param_1 + lVar2;
      pbVar10 = pbVar1 + lVar2;
      bVar4 = *pbVar3;
    }
    pbVar10 = pbVar1;
  } while( true );
}

