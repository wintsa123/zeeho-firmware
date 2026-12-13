// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00240838
// address: 0x240838
// body: available
// range: 0x240838-0x240a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2409f8 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00240838(undefined2 *param_1,int param_2,long param_3)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar9 = 0;
  iVar6 = FUN_002407e0(*param_1);
  iVar6 = *(int *)(&DAT_003f1e3c + (long)iVar6 * 4);
  uVar11 = 1;
  *(undefined1 *)(param_3 + 1) = 0;
  uVar7 = 0;
  uVar12 = (ulong)(uint)(&DAT_003f1da0)[(long)iVar6 * 2];
  do {
    uVar8 = -(uVar7 >> 0x1f) & 0xfffffffe00000000 | uVar7 << 1;
    uVar10 = uVar11 & 0xffffffff;
    puVar2 = (undefined1 *)(param_3 + uVar8);
    if (param_2 <= (int)uVar11) {
      *puVar2 = (char)*(undefined4 *)
                       (&DAT_003f1d9c + (-(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5));
      return;
    }
    lVar3 = param_3 + uVar11 * 2;
    *(undefined1 *)(lVar3 + 1) = 0;
    iVar6 = FUN_002407e0(param_1[uVar11]);
    if (*(int *)(&DAT_003f1e3c + (long)iVar6 * 4) == 4) {
      *(undefined1 *)(param_3 + uVar11 * 2) = 0;
      goto LAB_002408f8;
    }
    lVar1 = (-(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2) +
            (long)*(int *)(&DAT_003f1e3c + (long)iVar6 * 4);
    cVar4 = (&DAT_003f1d9c)[lVar1 * 8];
    *(char *)(param_3 + uVar8) = cVar4;
    uVar12 = (ulong)(uint)(&DAT_003f1da0)[lVar1 * 2];
    if (0xc < uVar9) {
switchD_00240940_caseD_1:
      uVar9 = 0x1b1;
      goto LAB_002409e8;
    }
    uVar7 = uVar10;
    switch(uVar9) {
    case 0:
      break;
    default:
      goto switchD_00240940_caseD_1;
    case 6:
      if (cVar4 != '\x01') break;
      uVar5 = 7;
LAB_00240988:
      puVar2[-1] = uVar5;
      switch(iVar6 + -1) {
      case 0:
        goto switchD_00240978_caseD_0;
      case 3:
        goto switchD_00240978_caseD_3;
      case 4:
      case 5:
      case 0xf:
        goto switchD_00240978_caseD_4;
      case 7:
      case 0xd:
        goto switchD_00240978_caseD_7;
      case 8:
        goto switchD_00240978_caseD_8;
      case 9:
      case 0xb:
        goto switchD_00240978_caseD_9;
      case 10:
      case 0xc:
        goto switchD_00240978_caseD_a;
      case 0x10:
        goto switchD_00240978_caseD_10;
      }
      goto switchD_00240978_caseD_1;
    case 8:
      if (cVar4 == '\x01') {
        uVar5 = 0xb;
        goto LAB_00240988;
      }
      break;
    case 9:
      if ((byte)(cVar4 - 2U) < 2) {
        *(undefined1 *)(lVar3 + -1) = 0xc;
      }
      break;
    case 0xb:
      if (cVar4 == '\x01') {
        uVar5 = 8;
        goto LAB_00240988;
      }
      break;
    case 0xc:
      if (cVar4 == '\x01') {
        uVar5 = 10;
        goto LAB_00240988;
      }
    }
    switch(iVar6 + -1) {
    case 0:
switchD_00240978_caseD_0:
      uVar5 = 1;
      goto LAB_00240a00;
    default:
      goto switchD_00240978_caseD_1;
    case 3:
switchD_00240978_caseD_3:
      uVar5 = 0xd;
LAB_00240a00:
      *(undefined1 *)(lVar3 + 1) = uVar5;
      goto switchD_00240978_caseD_1;
    case 4:
    case 5:
    case 0xf:
switchD_00240978_caseD_4:
      uVar9 = 6;
      break;
    case 6:
    case 0xe:
      if ((cVar4 == '\x03') &&
         (iVar6 = FUN_002407e0(*(undefined2 *)((long)param_1 + uVar8)), iVar6 == 5)) {
        puVar2[-1] = 9;
      }
switchD_00240978_caseD_1:
      uVar9 = 0;
      break;
    case 7:
    case 0xd:
switchD_00240978_caseD_7:
      uVar9 = 8;
      break;
    case 8:
switchD_00240978_caseD_8:
      uVar9 = 9;
      break;
    case 9:
    case 0xb:
switchD_00240978_caseD_9:
      uVar9 = 0xc;
      break;
    case 10:
    case 0xc:
switchD_00240978_caseD_a:
      uVar9 = 0xb;
      break;
    case 0x10:
switchD_00240978_caseD_10:
      uVar9 = 0x1e1;
LAB_002409e8:
                    /* WARNING: Subroutine does not return */
      __assert_fail("FALSE","../3rdparty/harfbuzz/src/harfbuzz-arabic.c",uVar9,
                    "void getArabicProperties(const short unsigned int*, int, HB_ArabicProperties*)"
                   );
    }
LAB_002408f8:
    uVar11 = uVar11 + 1;
  } while( true );
}

