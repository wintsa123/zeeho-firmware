// 功能：功能未能确认；可见将 10 写入 DAT_0015f5b4 的操作。
// rea decompile_all
// name: sf_write_double
// address: 0x108594
// body: available
// range: 0x108594-0x10872f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long sf_write_double(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  if (param_3 != 0) {
    if (param_1 == 0) {
      DAT_0015f5b4 = 10;
    }
    else {
      if ((*(int *)(param_1 + 0x3140) == 0) && (iVar1 = FUN_0012e8ac(), iVar1 == 0)) {
        uVar2 = 0xd;
      }
      else if (*(int *)(param_1 + 0x2f80) == 0x1234c0de) {
        *(undefined4 *)(param_1 + 0x2f88) = 0;
        if (param_3 < 1) {
          uVar2 = 0xad;
        }
        else if (*(int *)(param_1 + 0x121c) == 0x10) {
          uVar2 = 0x17;
        }
        else {
          lVar3 = (long)*(int *)(param_1 + 0x2fc4);
          lVar4 = 0;
          if (lVar3 != 0) {
            lVar4 = param_3 / lVar3;
          }
          if (param_3 == lVar4 * lVar3) {
            if ((*(long *)(param_1 + 0x3100) == 0) || (*(code **)(param_1 + 0x3108) == (code *)0x0))
            {
              *(undefined4 *)(param_1 + 0x2f88) = 0x12;
              return 0;
            }
            if ((*(int *)(param_1 + 0x3060) != 0x20) &&
               (lVar4 = (**(code **)(param_1 + 0x3108))
                                  (param_1,0x20,*(undefined8 *)(param_1 + 0x3070)), lVar4 < 0)) {
              return 0;
            }
            if ((*(int *)(param_1 + 0x2fd8) == 0) && (*(code **)(param_1 + 0x3110) != (code *)0x0))
            {
              iVar1 = (**(code **)(param_1 + 0x3110))(param_1,0);
              *(int *)(param_1 + 0x2f88) = iVar1;
              if (iVar1 != 0) {
                return 0;
              }
            }
            *(undefined4 *)(param_1 + 0x2fd8) = 1;
            lVar3 = (**(code **)(param_1 + 0x3100))(param_1,param_2,param_3);
            lVar4 = 0;
            if ((long)*(int *)(param_1 + 0x2fc4) != 0) {
              lVar4 = lVar3 / (long)*(int *)(param_1 + 0x2fc4);
            }
            lVar4 = lVar4 + *(long *)(param_1 + 0x3070);
            *(undefined4 *)(param_1 + 0x3060) = 0x20;
            *(long *)(param_1 + 0x3070) = lVar4;
            if (*(long *)(param_1 + 0x2fb8) < lVar4) {
              *(long *)(param_1 + 0x2fb8) = lVar4;
              *(undefined8 *)(param_1 + 0x3040) = 0;
            }
            if (*(int *)(param_1 + 0x30c0) == 0) {
              return lVar3;
            }
            if (*(code **)(param_1 + 0x3110) == (code *)0x0) {
              return lVar3;
            }
            (**(code **)(param_1 + 0x3110))(param_1,1);
            return lVar3;
          }
          uVar2 = 0x14;
        }
      }
      else {
        uVar2 = 10;
      }
      *(undefined4 *)(param_1 + 0x2f88) = uVar2;
    }
  }
  return 0;
}

