// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_toupper_loc 的调用。
// rea decompile_all
// name: ns_parse_ttl
// address: 0x10aa10
// body: available
// range: 0x10aa10-0x10ab6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ns_parse_ttl(char *param_1,u_long *param_2)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  undefined *puVar4;
  ushort **ppuVar5;
  __int32_t **pp_Var6;
  uint uVar7;
  long lVar8;
  u_long uVar9;
  int iVar10;
  
  bVar3 = false;
  lVar8 = 0;
  iVar10 = 0;
  uVar9 = 0;
  while (bVar1 = *param_1, bVar1 != 0) {
    while( true ) {
      param_1 = param_1 + 1;
      uVar7 = (uint)bVar1;
      if ((bVar1 & 0x80) != 0) goto LAB_0010ab04;
      ppuVar5 = __ctype_b_loc();
      uVar2 = (*ppuVar5)[bVar1];
      if ((uVar2 >> 0xe & 1) == 0) goto LAB_0010ab04;
      if ((uVar2 >> 0xb & 1) != 0) break;
      if (iVar10 == 0) goto LAB_0010ab04;
      if ((uVar2 >> 9 & 1) != 0) {
        pp_Var6 = __ctype_toupper_loc();
        uVar7 = (*pp_Var6)[bVar1];
      }
      if (uVar7 == 0x4d) {
LAB_0010aaa4:
        lVar8 = lVar8 * 0x3c;
      }
      else {
        if ((int)uVar7 < 0x4e) {
          if (uVar7 == 0x44) {
LAB_0010ab58:
            lVar8 = lVar8 * 0x18;
          }
          else if (uVar7 != 0x48) goto LAB_0010ab04;
          lVar8 = lVar8 * 0x3c;
          goto LAB_0010aaa4;
        }
        if (uVar7 != 0x53) {
          if (uVar7 == 0x57) {
            lVar8 = lVar8 * 7;
            goto LAB_0010ab58;
          }
          goto LAB_0010ab04;
        }
      }
      bVar1 = *param_1;
      uVar9 = uVar9 + lVar8;
      iVar10 = 0;
      bVar3 = true;
      lVar8 = 0;
      if (bVar1 == 0) goto LAB_0010aac8;
    }
    iVar10 = iVar10 + 1;
    lVar8 = (long)(int)(uVar7 - 0x30) + lVar8 * 10;
  }
LAB_0010aac8:
  if (iVar10 == 0) {
    if (!bVar3) goto LAB_0010ab04;
    *param_2 = uVar9;
  }
  else {
    if (bVar3) {
LAB_0010ab04:
      puVar4 = PTR_00120fa8;
      lVar8 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar8) = 0x16;
      return -1;
    }
    *param_2 = uVar9 + lVar8;
  }
  return 0;
}

