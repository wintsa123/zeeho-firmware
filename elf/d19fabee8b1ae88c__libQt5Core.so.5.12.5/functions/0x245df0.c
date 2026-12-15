// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00245df0
// address: 0x245df0
// body: available
// range: 0x245df0-0x245fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x245e40 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00245df0(long param_1,undefined2 *param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar11;
  undefined1 *puVar10;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  
  cVar5 = FUN_002458fc();
  if (cVar5 == '\0') {
    pcVar7 = "IsClamped()";
    pcVar15 = "bool double_conversion::Bignum::ToHexString(char*, int) const";
    uVar14 = 0x23d;
LAB_00245e40:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar7,"../3rdparty/double-conversion/bignum.cc",uVar14,pcVar15);
  }
  iVar12 = *(int *)(param_1 + 0x210);
  if (iVar12 == 0) {
    if (1 < param_3) {
      *param_2 = 0x30;
      return cVar5;
    }
  }
  else {
    iVar16 = *(int *)(param_1 + 0x214);
    lVar1 = param_1 + 0x200;
    puVar8 = (uint *)FUN_0024726c(lVar1,iVar12 + -1);
    uVar14 = *puVar8;
    iVar6 = 0;
    if (uVar14 == 0) {
      pcVar7 = "number > 0";
      pcVar15 = "int double_conversion::SizeInHexChars(S) [with S = unsigned int]";
      uVar14 = 0x22b;
      goto LAB_00245e40;
    }
    do {
      uVar14 = uVar14 >> 4;
      iVar6 = iVar6 + 1;
    } while (uVar14 != 0);
    iVar6 = (iVar12 + iVar16 + -1) * 7 + iVar6;
    if (iVar6 < param_3) {
      iVar16 = iVar6 + -1;
      *(undefined1 *)((long)param_2 + (long)iVar6) = 0;
      puVar9 = (undefined1 *)((long)param_2 + (long)iVar16);
      for (iVar12 = 0; iVar12 < *(int *)(param_1 + 0x214); iVar12 = iVar12 + 1) {
        puVar11 = puVar9;
        do {
          puVar10 = puVar11 + -1;
          *puVar11 = 0x30;
          puVar11 = puVar10;
        } while (puVar9 + -7 != puVar10);
        iVar16 = iVar16 + -7;
        puVar9 = puVar9 + -7;
      }
      pcVar7 = (char *)((long)param_2 + (long)iVar16 + -7);
      for (iVar12 = 0; iVar12 < *(int *)(param_1 + 0x210) + -1; iVar12 = iVar12 + 1) {
        puVar8 = (uint *)FUN_0024726c(lVar1,iVar12);
        uVar14 = *puVar8;
        pcVar15 = pcVar7 + 7;
        do {
          uVar2 = uVar14 & 0xf;
          uVar14 = uVar14 >> 4;
          cVar4 = (char)uVar2;
          cVar3 = cVar4 + '7';
          if (uVar2 < 10) {
            cVar3 = cVar4 + '0';
          }
          pcVar13 = pcVar15 + -1;
          *pcVar15 = cVar3;
          pcVar15 = pcVar13;
        } while (pcVar7 != pcVar13);
        iVar16 = iVar16 + -7;
        pcVar7 = pcVar7 + -7;
      }
      puVar8 = (uint *)FUN_0024726c(lVar1);
      uVar14 = *puVar8;
      pcVar7 = (char *)((long)param_2 + (long)iVar16);
      while (uVar14 != 0) {
        uVar2 = uVar14 & 0xf;
        uVar14 = uVar14 >> 4;
        cVar4 = (char)uVar2;
        cVar3 = cVar4 + '7';
        if (uVar2 < 10) {
          cVar3 = cVar4 + '0';
        }
        *pcVar7 = cVar3;
        pcVar7 = pcVar7 + -1;
      }
      return cVar5;
    }
  }
  return '\0';
}

