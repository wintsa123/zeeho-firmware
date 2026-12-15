// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0012c9d4
// address: 0x12c9d4
// body: available
// range: 0x12c9d4-0x12cc17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c9d4(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 *puVar5;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar5 = (undefined4 *)*param_4;
      switch(param_3) {
      case 1:
      case 8:
        if (*(int *)param_4[1] == 0) goto LAB_0012cb28;
        break;
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        if (*(int *)param_4[1] == 0) {
          uVar3 = FUN_0012d1a0();
          goto LAB_0012cb2c;
        }
      }
    }
    else {
      if (param_2 == 10) {
        puVar1 = (undefined8 *)param_4[1];
        if ((code *)*puVar1 == FUN_0012bc4c) {
          if (puVar1[1] == 0) {
            *(undefined4 *)*param_4 = 0;
            return;
          }
          return;
        }
        if ((code *)*puVar1 != FUN_0012bc60) {
          return;
        }
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_4 = 1;
          return;
        }
        return;
      }
      if (param_2 != 0xb) {
        if (param_2 == 1) {
          if (param_3 == 0) {
            *(undefined1 *)*param_4 = *(undefined1 *)(param_1 + 0x98);
            return;
          }
          if (param_3 == 1) {
            *(undefined8 *)*param_4 = *(undefined8 *)(param_1 + 200);
            return;
          }
          return;
        }
        if (param_2 != 2) {
          return;
        }
        if (param_3 != 0) {
          if (param_3 != 1) {
            return;
          }
          lVar4 = *(long *)*param_4;
          if (lVar4 == *(long *)(param_1 + 200)) {
            return;
          }
          *(long *)(param_1 + 200) = lVar4;
          goto LAB_0012ca14;
        }
        cVar2 = (char)*(long *)*param_4;
        if (*(char *)(param_1 + 0x98) == cVar2) {
          return;
        }
        *(char *)(param_1 + 0x98) = cVar2;
        goto LAB_0012caac;
      }
      puVar5 = (undefined4 *)*param_4;
      if (param_3 == 1) {
LAB_0012cb28:
        uVar3 = FUN_0012d120();
        goto LAB_0012cb2c;
      }
    }
    uVar3 = 0xffffffff;
LAB_0012cb2c:
    *puVar5 = uVar3;
    return;
  }
  switch(param_3) {
  case 1:
    lVar4 = *(long *)param_4[1];
    goto LAB_0012ca14;
  case 2:
    FUN_0012c918(param_1 + 0xb0);
    break;
  case 3:
    FUN_0012da00(param_1 + 0xb0);
    break;
  case 4:
    FUN_0012bf7c(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2]);
    break;
  case 5:
    FUN_0012d594(param_1 + 0xa0);
    break;
  case 7:
    if (*(char *)(param_1 + 0x98) == *(char *)param_4[1]) {
      return;
    }
    *(char *)(param_1 + 0x98) = *(char *)param_4[1];
  case 0:
LAB_0012caac:
    FUN_0012bc4c(param_1);
    break;
  case 8:
    lVar4 = *(long *)param_4[1];
    if (lVar4 == *(long *)(param_1 + 200)) {
      return;
    }
    *(long *)(param_1 + 200) = lVar4;
LAB_0012ca14:
    FUN_0012bc60(param_1,lVar4);
  }
  return;
}

