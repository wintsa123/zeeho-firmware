// 功能：功能未能确认；可见对 QColor::QColor、QColor::invalidate 的调用。
// rea decompile_all
// name: FUN_0010c198
// address: 0x10c198
// body: available
// range: 0x10c198-0x10c313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QColor * FUN_0010c198(QColor *param_1,long param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_6 [6];
  
  if (0xd < param_4) {
    uVar1 = *(uint *)(param_2 + 0x24);
    if (*(char *)(param_2 + 0x16) == '\0') {
      if (uVar1 < 0x13) {
        QColor::QColor(param_1,*(uint *)(&DAT_00110cc8 +
                                        ((ulong)uVar1 * 0xe + (long)(int)param_3) * 4));
      }
      else {
        QColor::invalidate();
      }
    }
    else {
      iVar2 = 2;
      if (*(int *)(param_2 + 0x1c) == 0) {
        iVar2 = 5;
      }
      if ((int)param_3 == iVar2) {
        QColor::fromRgba(uVar1);
      }
      else {
        QColor::fromRgba(uVar1);
        FUN_0010c198(param_1,param_2,auStack_6 + -10,(ulong)param_3 & 0xffffffff);
      }
    }
    return param_1;
  }
  iVar2 = *(int *)(param_2 + 0x1c);
  switch(param_4) {
  case 0:
    uVar4 = 0x3fd0a3d70a3d70a4;
    uVar3 = 0x3fe0a3d70a3d70a4;
    goto LAB_0010c1ec;
  default:
    uVar4 = 0x3fbc28f5c28f5c29;
    uVar3 = 0x3fd7ae147ae147ae;
    goto LAB_0010c1ec;
  case 2:
    if (iVar2 != 0) goto LAB_0010c208;
    uVar4 = 0x3fd0a3d70a3d70a4;
    goto LAB_0010c200;
  case 3:
    if (iVar2 == 0) {
      uVar4 = 0x3fbeb851eb851eb8;
      goto LAB_0010c200;
    }
    uVar4 = 0x3fc1eb851eb851ec;
    goto LAB_0010c250;
  case 4:
  case 0xc:
    if (iVar2 != 0) {
      uVar4 = 0x3fc999999999999a;
      goto LAB_0010c250;
    }
    uVar4 = 0x3faeb851eb851eb8;
    goto LAB_0010c200;
  case 5:
    if (iVar2 != 0) {
      uVar4 = 0x3fd0a3d70a3d70a4;
      goto LAB_0010c250;
    }
LAB_0010c208:
    uVar4 = *(undefined8 *)(param_3 + 1);
    *(undefined4 *)param_1 = *param_3;
    *(undefined8 *)(param_1 + 4) = uVar4;
    *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_3 + 3);
    return param_1;
  case 6:
    uVar4 = 0x3fd47ae147ae147b;
    uVar3 = 0x3faeb851eb851eb8;
    break;
  case 7:
  case 0xd:
    uVar4 = 0x3fd851eb851eb852;
    uVar3 = 0x3fbeb851eb851eb8;
    break;
  case 8:
    uVar4 = 0x3fdc28f5c28f5c29;
    uVar3 = 0x3fc70a3d70a3d70a;
    break;
  case 9:
    uVar4 = 0x3fe0000000000000;
    uVar3 = 0x3fceb851eb851eb8;
    break;
  case 10:
    uVar4 = 0x3fd1eb851eb851ec;
    uVar3 = 0x3fe147ae147ae148;
LAB_0010c1ec:
    if (iVar2 == 0) {
      uVar4 = uVar3;
    }
LAB_0010c200:
    FUN_0010b868(uVar4);
    return param_1;
  }
  if (iVar2 == 0) {
    uVar4 = uVar3;
  }
LAB_0010c250:
  FUN_0010b7a8(uVar4);
  return param_1;
}

