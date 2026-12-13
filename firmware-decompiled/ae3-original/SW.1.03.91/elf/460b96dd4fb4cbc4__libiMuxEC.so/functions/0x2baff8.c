// 功能：功能未能确认。
// rea decompile_all
// name: ASN1_ENUMERATED_get
// address: 0x2baff8
// body: available
// range: 0x2baff8-0x2bb0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ASN1_ENUMERATED_get(ASN1_ENUMERATED *a)

{
  int iVar1;
  ushort uVar2;
  uint3 uVar3;
  uint uVar4;
  uint5 uVar5;
  uint6 uVar6;
  uint7 uVar7;
  bool bVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  
  uVar10 = 0;
  if (a != (ASN1_ENUMERATED *)0x0) {
    if (a->type == 0x10a) {
      bVar8 = true;
    }
    else {
      if (a->type != 10) {
        return -1;
      }
      bVar8 = false;
    }
    iVar1 = a->length;
    uVar10 = 0xffffffff;
    if (iVar1 < 9) {
      pbVar11 = a->data;
      uVar9 = 0;
      uVar10 = uVar9;
      if (pbVar11 != (byte *)0x0) {
        if (0 < iVar1) {
          uVar9 = (ulong)*pbVar11;
          if (iVar1 != 1) {
            uVar2 = CONCAT11(*pbVar11,pbVar11[1]);
            uVar9 = (ulong)uVar2;
            if (iVar1 != 2) {
              uVar3 = CONCAT21(uVar2,pbVar11[2]);
              uVar9 = (ulong)uVar3;
              if (iVar1 != 3) {
                uVar4 = CONCAT31(uVar3,pbVar11[3]);
                uVar9 = (ulong)uVar4;
                if (iVar1 != 4) {
                  uVar5 = CONCAT41(uVar4,pbVar11[4]);
                  uVar9 = (ulong)uVar5;
                  if (iVar1 != 5) {
                    uVar6 = CONCAT51(uVar5,pbVar11[5]);
                    uVar9 = (ulong)uVar6;
                    if (iVar1 != 6) {
                      uVar7 = CONCAT61(uVar6,pbVar11[6]);
                      uVar9 = (ulong)uVar7;
                      if (iVar1 == 8) {
                        uVar9 = CONCAT71(uVar7,pbVar11[7]);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar10 = -uVar9;
        if (!bVar8) {
          uVar10 = uVar9;
        }
      }
    }
  }
  return uVar10;
}

