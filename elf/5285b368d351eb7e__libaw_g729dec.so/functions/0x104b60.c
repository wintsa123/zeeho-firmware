// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: prm2bits_ld8k
// address: 0x104b60
// body: available
// range: 0x104b60-0x104c43 inclusive
// range: 0x104c48-0x104c7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104c78 to 0x102770 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void prm2bits_ld8k(long param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = 0x20;
  lVar7 = 0;
  uVar5 = 0;
  do {
    while( true ) {
      sVar1 = *(short *)((long)&bitsno + lVar7);
      uVar9 = (uint)*(short *)(param_1 + lVar7);
      uVar6 = (uint)sVar1;
      if ((uVar6 != 0x20) && ((uint)(1 << (ulong)(uVar6 & 0x1f)) <= uVar9)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("n == 32 || value < (1U << n)",
                      "./g729dec/libg729/headers/libavcodec_put_bits.h",0xb3,"put_bits");
      }
      if ((int)uVar8 <= (int)uVar6) break;
      lVar7 = lVar7 + 2;
      uVar8 = uVar8 - (int)sVar1;
      uVar9 = uVar9 | uVar5 << (ulong)((int)sVar1 & 0x1f);
      uVar5 = uVar9;
      if (lVar7 == 0x16) goto LAB_00104c0c;
    }
    uVar5 = uVar9 >> (ulong)((int)sVar1 - uVar8 & 0x1f) | uVar5 << (ulong)(uVar8 & 0x1f);
    if (((ulong)param_2 & 3) == 0) {
      *param_2 = 0;
    }
    else {
      *(char *)((long)param_2 + 3) = (char)uVar5;
      *(char *)((long)param_2 + 2) = (char)(uVar5 >> 8);
      *(char *)((long)param_2 + 1) = (char)(uVar5 >> 0x10);
      *(char *)param_2 = (char)(uVar5 >> 0x18);
    }
    lVar7 = lVar7 + 2;
    param_2 = param_2 + 1;
    uVar8 = uVar8 + (0x20 - sVar1);
    uVar5 = uVar9;
  } while (lVar7 != 0x16);
LAB_00104c0c:
  if ((int)uVar8 < 0x20) {
    puVar3 = param_2;
    iVar2 = uVar9 << (ulong)(uVar8 & 0x1f);
    do {
      puVar4 = (undefined4 *)((long)puVar3 + 1);
      *(char *)puVar3 = (char)((uint)iVar2 >> 0x18);
      puVar3 = puVar4;
      iVar2 = iVar2 << 8;
    } while ((undefined4 *)((long)param_2 + (ulong)(0x1f - uVar8 >> 3) + 1) != puVar4);
  }
  return;
}

