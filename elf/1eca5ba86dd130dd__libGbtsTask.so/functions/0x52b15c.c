// 功能：功能未能确认；可见分配内存、释放内存的操作。
// rea decompile_all
// name: CsrUtf16String2XML
// address: 0x52b15c
// body: available
// range: 0x52b15c-0x52b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * CsrUtf16String2XML(ushort *param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  if ((param_1 != (ushort *)0x0) && (uVar3 = *param_1, uVar3 != 0)) {
    bVar7 = false;
    iVar1 = 0;
    puVar4 = param_1;
LAB_0052b198:
    do {
      if (uVar3 == 0x26) {
        iVar1 = iVar1 + 5;
      }
      else {
        if ((uVar3 & 0xfffd) != 0x3c) {
          puVar4 = puVar4 + 1;
          uVar3 = *puVar4;
          iVar1 = iVar1 + 1;
          if (uVar3 == 0) break;
          goto LAB_0052b198;
        }
        iVar1 = iVar1 + 4;
      }
      bVar7 = true;
      puVar4 = puVar4 + 1;
      uVar3 = *puVar4;
    } while (uVar3 != 0);
    if (bVar7) {
      puVar2 = (ushort *)CsrPmemAlloc((ulong)(iVar1 + 1) << 1);
      uVar3 = *param_1;
      puVar4 = puVar2;
      if (uVar3 != 0) {
        puVar5 = puVar2;
        puVar6 = param_1;
        do {
          while (uVar3 == 0x26) {
            *puVar5 = 0x26;
            puVar4 = puVar5 + 5;
            puVar5[1] = 0x61;
            puVar5[2] = 0x6d;
            puVar5[3] = 0x70;
            puVar5[4] = 0x3b;
            puVar6 = puVar6 + 1;
            uVar3 = *puVar6;
            puVar5 = puVar4;
            if (uVar3 == 0) goto LAB_0052b264;
          }
          if (uVar3 == 0x3c) {
            *puVar5 = 0x26;
            puVar4 = puVar5 + 4;
            puVar5[1] = 0x6c;
            puVar5[2] = 0x74;
            puVar5[3] = 0x3b;
          }
          else if (uVar3 == 0x3e) {
            *puVar5 = 0x26;
            puVar4 = puVar5 + 4;
            puVar5[1] = 0x67;
            puVar5[2] = 0x74;
            puVar5[3] = 0x3b;
          }
          else {
            *puVar5 = uVar3;
            puVar4 = puVar5 + 1;
          }
          puVar6 = puVar6 + 1;
          uVar3 = *puVar6;
          puVar5 = puVar4;
        } while (uVar3 != 0);
      }
LAB_0052b264:
      *puVar4 = 0;
      CsrPmemFree(param_1);
      return puVar2;
    }
  }
  return param_1;
}

