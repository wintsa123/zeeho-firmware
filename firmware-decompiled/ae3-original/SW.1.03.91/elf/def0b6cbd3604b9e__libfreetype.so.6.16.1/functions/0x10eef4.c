// 功能：功能未能确认；可见对 FT_DivFix、FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_0010eef4
// address: 0x10eef4
// body: available
// range: 0x10eef4-0x10f13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f038 to 0x10e444 FUN_0010e444 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010eef4(long param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar7 = *(long *)(param_1 + 0xa0);
  if ((*(ulong *)(param_1 + 0x10) & 1) == 0) {
    *(undefined8 *)(lVar7 + 0x18) = 0;
    *(undefined8 *)(lVar7 + 0x20) = 0;
    *(undefined8 *)(lVar7 + 0x28) = 0;
    *(undefined8 *)(lVar7 + 0x30) = 0;
    *(undefined8 *)(lVar7 + 0x20) = 0x10000;
    *(undefined8 *)(lVar7 + 0x28) = 0x10000;
    *(undefined8 *)(lVar7 + 0x38) = 0;
    *(undefined8 *)(lVar7 + 0x40) = 0;
    *(undefined8 *)(lVar7 + 0x48) = 0;
    return;
  }
  lVar5 = *(long *)(param_2 + 2);
  lVar4 = *(long *)(param_2 + 4);
  switch(*param_2) {
  case 0:
    uVar6 = (ulong)*(ushort *)(param_1 + 0x88);
    uVar8 = uVar6;
    goto LAB_0010ef54;
  case 1:
    uVar6 = (ulong)((int)*(short *)(param_1 + 0x8a) - (int)*(short *)(param_1 + 0x8c));
    uVar9 = uVar6;
    break;
  case 2:
    uVar6 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x70);
    uVar9 = *(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x68);
    break;
  case 3:
    uVar6 = (ulong)((int)*(short *)(param_1 + 0x8a) - (int)*(short *)(param_1 + 0x8c));
    uVar9 = (long)*(short *)(param_1 + 0x90);
    break;
  case 4:
    *(long *)(lVar7 + 0x20) = lVar5;
    *(long *)(lVar7 + 0x28) = lVar4;
    if (lVar5 == 0) {
      *(long *)(lVar7 + 0x20) = lVar4;
LAB_0010f098:
      lVar4 = 0;
    }
    else {
      if (lVar4 != 0) goto LAB_0010f098;
      *(long *)(lVar7 + 0x28) = lVar5;
    }
    lVar3 = 0;
    goto LAB_0010efdc;
  default:
    uVar8 = 0;
    uVar9 = 0;
    goto LAB_0010ef5c;
  }
  uVar8 = -uVar9;
  if (-1 < (long)uVar9) {
    uVar8 = uVar9;
  }
LAB_0010ef54:
  uVar9 = -uVar6;
  if (-1 < (long)uVar6) {
    uVar9 = uVar6;
  }
LAB_0010ef5c:
  if (param_2[6] == 0) {
    lVar3 = lVar5;
  }
  else {
    lVar3 = (long)((ulong)(uint)param_2[6] * lVar5 + 0x24) / 0x48;
  }
  if (param_2[7] != 0) {
    lVar4 = (long)((ulong)(uint)param_2[7] * lVar4 + 0x24) / 0x48;
  }
  if (lVar5 == 0) {
    uVar2 = FT_DivFix(lVar4,uVar9);
    *(undefined8 *)(lVar7 + 0x20) = uVar2;
    *(undefined8 *)(lVar7 + 0x28) = uVar2;
    lVar3 = FT_MulDiv(lVar4,uVar8,uVar9);
  }
  else {
    uVar2 = FT_DivFix(lVar3,uVar8);
    lVar5 = *(long *)(param_2 + 4);
    *(undefined8 *)(lVar7 + 0x20) = uVar2;
    if (lVar5 == 0) {
      *(undefined8 *)(lVar7 + 0x28) = uVar2;
      lVar4 = FT_MulDiv(lVar3,uVar9,uVar8);
    }
    else {
      lVar5 = FT_DivFix(lVar4,uVar9);
      iVar1 = *param_2;
      *(long *)(lVar7 + 0x28) = lVar5;
      if (iVar1 == 3) {
        if (*(long *)(lVar7 + 0x20) < lVar5) {
          *(long *)(lVar7 + 0x28) = *(long *)(lVar7 + 0x20);
        }
        else {
          *(long *)(lVar7 + 0x20) = lVar5;
        }
      }
    }
  }
LAB_0010efdc:
  if (*param_2 != 0) {
    lVar3 = FT_MulFix(*(undefined2 *)(param_1 + 0x88),*(undefined8 *)(lVar7 + 0x20));
    lVar4 = FT_MulFix(*(undefined2 *)(param_1 + 0x88),*(undefined8 *)(lVar7 + 0x28));
  }
  *(short *)(lVar7 + 0x18) = (short)(lVar3 + 0x20 >> 6);
  *(short *)(lVar7 + 0x1a) = (short)(lVar4 + 0x20 >> 6);
  FUN_0010e444(param_1,lVar7 + 0x18);
  return;
}

