// 功能：功能未能确认。
// rea decompile_all
// name: ns_name_ntop
// address: 0x109b30
// body: available
// range: 0x109b30-0x109d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ns_name_ntop(u_char *param_1,char *param_2,size_t param_3)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar8;
  byte *pbVar7;
  uint uVar9;
  byte *pbVar10;
  
  pbVar1 = (byte *)(param_2 + param_3);
  pbVar10 = (byte *)param_2;
  while( true ) {
    bVar2 = *param_1;
    if (bVar2 == 0) break;
    if ((bVar2 & 0xc0) == 0xc0) goto LAB_00109cbc;
    if (pbVar10 == (byte *)param_2) {
      pbVar10 = (byte *)param_2;
    }
    else {
      if (pbVar1 <= pbVar10) goto LAB_00109cbc;
      *pbVar10 = 0x2e;
      bVar2 = *param_1;
      pbVar10 = pbVar10 + 1;
    }
    uVar9 = (uint)bVar2;
    if ((0x3f < uVar9) || (pbVar1 <= pbVar10 + bVar2)) goto LAB_00109cbc;
    pbVar7 = param_1 + 1;
    if (uVar9 != 0) {
      pbVar6 = pbVar10;
      pbVar8 = param_1 + 1;
      do {
        while( true ) {
          pbVar7 = pbVar8 + 1;
          bVar2 = *pbVar8;
          uVar5 = (uint)bVar2;
          pbVar8 = pbVar7;
          if (0x29 < uVar5) break;
          if ((uVar5 < 0x28) && ((uVar5 != 0x22 && (uVar5 != 0x24)))) goto LAB_00109bd4;
LAB_00109c68:
          if (pbVar1 <= pbVar6 + 1) goto LAB_00109cbc;
LAB_00109c74:
          pbVar10 = pbVar6 + 2;
          *pbVar6 = 0x5c;
          pbVar6[1] = bVar2;
          pbVar6 = pbVar10;
          if (param_1 + (ulong)(uVar9 - 1) + 2 == pbVar7) goto LAB_00109c8c;
        }
        if (bVar2 == 0x3b) goto LAB_00109c68;
        if (bVar2 < 0x3c) {
          if (uVar5 != 0x2e) goto LAB_00109bd4;
          if (pbVar6 + 1 < pbVar1) goto LAB_00109c74;
          goto LAB_00109cbc;
        }
        if ((uVar5 == 0x40) || (uVar5 == 0x5c)) goto LAB_00109c68;
LAB_00109bd4:
        if (uVar5 - 0x21 < 0x5e) {
          if (pbVar1 <= pbVar6) goto LAB_00109cbc;
          *pbVar6 = bVar2;
          pbVar10 = pbVar6 + 1;
        }
        else {
          if (pbVar1 <= pbVar6 + 3) goto LAB_00109cbc;
          *pbVar6 = 0x5c;
          pbVar10 = pbVar6 + 4;
          pbVar6[1] = "0123456789"[(int)(bVar2 / 100)];
          pbVar6[3] = "0123456789"[(int)(uVar5 + (bVar2 / 10) * -10 & 0xff)];
          pbVar6[2] = "0123456789"[(int)((uVar5 + (bVar2 / 100) * -100 & 0xff) / 10)];
        }
        pbVar6 = pbVar10;
      } while (param_1 + (ulong)(uVar9 - 1) + 2 != pbVar7);
    }
LAB_00109c8c:
    param_1 = pbVar7;
  }
  pbVar7 = pbVar10;
  if (pbVar10 == (byte *)param_2) {
    if (pbVar1 <= pbVar10) goto LAB_00109cbc;
    pbVar7 = pbVar10 + 1;
    *pbVar10 = 0x2e;
  }
  if (pbVar7 < pbVar1) {
    *pbVar7 = 0;
    return ((int)pbVar7 + 1) - (int)param_2;
  }
LAB_00109cbc:
  puVar4 = PTR_00120fa8;
  lVar3 = tpidr_el0;
  *(undefined4 *)(puVar4 + lVar3) = 0x5a;
  return -1;
}

