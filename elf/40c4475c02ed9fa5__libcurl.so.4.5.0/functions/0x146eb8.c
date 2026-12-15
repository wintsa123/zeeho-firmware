// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_00146eb8
// address: 0x146eb8
// body: available
// range: 0x146eb8-0x14713f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00146eb8(undefined8 *param_1,int param_2,char param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  byte bVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  lVar8 = (long)param_2;
  if (*(int *)(param_1 + lVar8 * 3 + 0x52) == 2) {
    *param_4 = 1;
  }
  else {
    uVar1 = *(undefined4 *)((long)param_1 + lVar8 * 4 + 600);
    uVar9 = *param_1;
    if (*(int *)((long)param_1 + lVar8 * 0x18 + 0x294) == 0) {
      lVar4 = FUN_0012407c(uVar9,0,1);
      if (lVar4 < 0) {
LAB_00147030:
        FUN_00113d60(uVar9,"SSL connection timeout");
        return 0x1c;
      }
      uVar6 = FUN_00145b48(param_1,param_2);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    while (iVar3 = *(int *)((long)param_1 + lVar8 * 0x18 + 0x294), iVar3 - 1U < 3) {
      lVar4 = FUN_0012407c(uVar9,0,1);
      if (lVar4 < 0) goto LAB_00147030;
      iVar3 = *(int *)((long)param_1 + lVar8 * 0x18 + 0x294);
      if (iVar3 - 2U < 2) {
        if (iVar3 == 3) {
          uVar10 = 0xffffffff;
          uVar2 = uVar1;
        }
        else {
          uVar10 = uVar1;
          uVar2 = 0xffffffff;
        }
        if (param_3 != '\0') {
          lVar4 = 0;
        }
        iVar3 = FUN_0012a6a4(uVar10,0xffffffff,uVar2,lVar4);
        if (iVar3 < 0) {
          piVar5 = __errno_location();
          FUN_00113d60(uVar9,"select/poll on SSL socket, errno: %d",*piVar5);
          return 0x23;
        }
        if (iVar3 == 0) {
          if (param_3 != '\0') {
            *param_4 = 0;
            return 0;
          }
          goto LAB_00147030;
        }
      }
      uVar6 = FUN_001438b8(param_1,param_2);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      if ((param_3 != '\0') && (*(int *)((long)param_1 + lVar8 * 0x18 + 0x294) - 1U < 3)) {
        return uVar6;
      }
    }
    if (iVar3 == 4) {
      if (*(int *)(param_1 + 0x2f) == 2) {
        lVar4 = 0x18;
        if (*(int *)((long)param_1 + 0x25c) == -1) {
          lVar4 = 0;
        }
        if (*(int *)((long)param_1 + lVar4 + 0x2c0) == 2) goto LAB_00147118;
        if ((*(byte *)(param_1 + 0x72) & 1) != 0) goto LAB_00147130;
LAB_00146f88:
        lVar4 = 0x18;
        if (*(int *)((long)param_1 + 0x25c) == -1) {
          lVar4 = 0;
        }
        if (*(int *)((long)param_1 + lVar4 + 0x2c0) == 2) goto LAB_00147128;
        bVar7 = *(byte *)(param_1 + 0x72);
LAB_00146fac:
        bVar7 = bVar7 >> 1 & 1;
      }
      else {
LAB_00147118:
        if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
          if (*(int *)(param_1 + 0x2f) == 2) goto LAB_00146f88;
LAB_00147128:
          bVar7 = *(byte *)(param_1 + 0x68);
          goto LAB_00146fac;
        }
LAB_00147130:
        bVar7 = 1;
      }
      uVar9 = FUN_001445d4(param_1,param_1 + (long)param_2 * 3 + 0x52,bVar7);
      if ((int)uVar9 != 0) {
        return uVar9;
      }
      *(undefined4 *)((long)param_1 + lVar8 * 0x18 + 0x294) = 5;
    }
    if (*(int *)((long)param_1 + lVar8 * 0x18 + 0x294) == 5) {
      *(undefined4 *)(param_1 + lVar8 * 3 + 0x52) = 2;
      param_1[lVar8 + 0x4e] = FUN_00143100;
      param_1[lVar8 + 0x50] = FUN_00143f3c;
      *param_4 = 1;
    }
    else {
      *param_4 = 0;
    }
    *(undefined4 *)((long)param_1 + lVar8 * 0x18 + 0x294) = 0;
  }
  return 0;
}

