// 功能：功能未能确认；根据 iVar12 分派处理分支。
// rea decompile_all
// name: printf_fetchargs
// address: 0x1048f8
// body: available
// range: 0x1048f8-0x104bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f81f9591ceb2b3882adb9295f0889245c0e9e16329908a0180c93fa8efd47b91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 printf_fetchargs(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  
  iVar11 = *(int *)(param_1 + 3);
  iVar6 = *(int *)((long)param_1 + 0x1c);
  lVar2 = param_1[1];
  lVar8 = param_1[2];
  uVar9 = param_2[1];
  uVar7 = 0;
  plVar10 = (long *)*param_1;
  do {
    if (*param_2 <= uVar7) {
      return 0;
    }
    iVar12 = *(int *)(uVar9 + uVar7 * 0x20);
    if (0x15 < iVar12 - 1U) {
      return 0xffffffff;
    }
    lVar1 = uVar9 + uVar7 * 0x20;
    plVar4 = plVar10;
    iVar13 = iVar11;
    switch(iVar12) {
    case 1:
    case 2:
      if (iVar11 < 0) {
        iVar12 = iVar11 + 8;
        if (iVar12 < 1) {
          plVar10 = (long *)(lVar2 + iVar11);
        }
        else {
          plVar4 = (long *)((long)plVar10 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        plVar4 = (long *)((long)plVar10 + 0xbU & 0xfffffffffffffff8);
        iVar12 = iVar11;
      }
      *(char *)(lVar1 + 0x10) = (char)*plVar10;
      iVar11 = iVar12;
      break;
    case 3:
    case 4:
      if (iVar11 < 0) {
        iVar12 = iVar11 + 8;
        if (iVar12 < 1) {
          plVar10 = (long *)(lVar2 + iVar11);
        }
        else {
          plVar4 = (long *)((long)plVar10 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        plVar4 = (long *)((long)plVar10 + 0xbU & 0xfffffffffffffff8);
        iVar12 = iVar11;
      }
      *(short *)(lVar1 + 0x10) = (short)*plVar10;
      iVar11 = iVar12;
      break;
    case 5:
    case 6:
    case 0xd:
    case 0xe:
      if (iVar11 < 0) {
        iVar12 = iVar11 + 8;
        if (iVar12 < 1) {
          plVar10 = (long *)(lVar2 + iVar11);
        }
        else {
          plVar4 = (long *)((long)plVar10 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        plVar4 = (long *)((long)plVar10 + 0xbU & 0xfffffffffffffff8);
        iVar12 = iVar11;
      }
      *(int *)(lVar1 + 0x10) = (int)*plVar10;
      iVar11 = iVar12;
      break;
    default:
      if (iVar11 < 0) {
        iVar13 = iVar11 + 8;
        if (iVar13 < 1) {
LAB_00104bac:
          iVar13 = iVar11 + 8;
          plVar10 = (long *)(lVar2 + iVar11);
        }
        else {
          plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
LAB_00104b60:
        plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_00104b7c;
    case 0xb:
      if (iVar6 < 0) {
        iVar12 = iVar6 + 0x10;
        if (iVar12 < 1) {
          plVar10 = (long *)(lVar8 + iVar6);
          iVar6 = iVar12;
        }
        else {
          plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
          iVar6 = iVar12;
        }
      }
      else {
        plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
      }
      *(long *)(lVar1 + 0x10) = *plVar10;
      break;
    case 0xc:
      if (iVar6 < 0) {
        iVar12 = iVar6 + 0x10;
        if (iVar12 < 1) {
          puVar3 = (undefined8 *)(lVar8 + iVar6);
          iVar6 = iVar12;
        }
        else {
          puVar3 = (undefined8 *)((long)plVar10 + 0xfU & 0xfffffffffffffff0);
          plVar4 = puVar3 + 2;
          iVar6 = iVar12;
        }
      }
      else {
        puVar3 = (undefined8 *)((long)plVar10 + 0xfU & 0xfffffffffffffff0);
        plVar4 = puVar3 + 2;
      }
      uVar14 = *puVar3;
      *(undefined8 *)(lVar1 + 0x18) = puVar3[1];
      *(undefined8 *)(lVar1 + 0x10) = uVar14;
      break;
    case 0xf:
      if (iVar11 < 0) {
        iVar13 = iVar11 + 8;
        if (iVar13 < 1) {
          plVar10 = (long *)(lVar2 + iVar11);
        }
        else {
          plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
      }
      lVar5 = *plVar10;
      if (lVar5 == 0) {
        *(char **)(lVar1 + 0x10) = "(NULL)";
        iVar11 = iVar13;
        break;
      }
      goto LAB_00104adc;
    case 0x10:
      if (iVar11 < 0) {
        iVar13 = iVar11 + 8;
        if (iVar13 < 1) {
          plVar10 = (long *)(lVar2 + iVar11);
        }
        else {
          plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
      }
      lVar5 = *plVar10;
      if (lVar5 != 0) goto LAB_00104adc;
      *(undefined **)(lVar1 + 0x10) = &DAT_00106318;
      iVar11 = iVar13;
      break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      if (-1 < iVar11) goto LAB_00104b60;
      iVar13 = iVar11 + 8;
      if (iVar13 < 1) goto LAB_00104bac;
      plVar4 = (long *)((long)plVar10 + 0xfU & 0xfffffffffffffff8);
LAB_00104b7c:
      lVar5 = *plVar10;
LAB_00104adc:
      *(long *)(lVar1 + 0x10) = lVar5;
      iVar11 = iVar13;
    }
    uVar7 = uVar7 + 1;
    plVar10 = plVar4;
  } while( true );
}

