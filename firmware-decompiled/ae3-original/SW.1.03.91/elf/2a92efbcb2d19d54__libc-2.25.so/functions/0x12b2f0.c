// 功能：功能未能确认；可见对 raise 的调用。
// rea decompile_all
// name: FUN_0012b2f0
// address: 0x12b2f0
// body: available
// range: 0x12b2f0-0x12b503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012b470) */

ulong FUN_0012b2f0(int *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 1) {
      lVar4 = FUN_0012b2f0(*(undefined8 *)(param_1 + 2),param_2);
      return (ulong)(lVar4 == 0);
    }
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        if (param_1[1] == 0) {
          return param_2;
        }
        if (param_1[1] == 1) {
          return *(ulong *)(param_1 + 2);
        }
      }
      return 0;
    }
    if (iVar1 == 2) break;
    if (iVar1 != 3) {
      return 0;
    }
    lVar4 = FUN_0012b2f0(*(undefined8 *)(param_1 + 2),param_2);
    param_1 = *(int **)(param_1 + (long)(int)((lVar4 == 0) + 1) * 2 + 2);
    iVar1 = *param_1;
  }
  uVar5 = FUN_0012b2f0(*(undefined8 *)(param_1 + 2),param_2);
  if (param_1[1] == 0xf) {
    if (uVar5 != 0) {
      return 1;
    }
  }
  else {
    if (param_1[1] != 0xe) {
      uVar6 = FUN_0012b2f0(*(undefined8 *)(param_1 + 4),param_2);
      uVar2 = param_1[1];
      if (uVar2 == 8) {
        return (ulong)(uVar5 < uVar6);
      }
      if (8 < uVar2) {
        if (uVar2 == 0xb) {
          return (ulong)(uVar6 <= uVar5);
        }
        if (0xb < uVar2) {
          if (uVar2 == 0xc) {
            return (ulong)(uVar5 == uVar6);
          }
          if (uVar2 == 0xd) {
            return (ulong)(uVar5 != uVar6);
          }
          return 0;
        }
        if (uVar2 == 9) {
          return (ulong)(uVar6 < uVar5);
        }
        if (uVar2 == 10) {
          return (ulong)(uVar5 <= uVar6);
        }
        return 0;
      }
      if (uVar2 == 5) {
        if (uVar6 == 0) {
          raise(8);
        }
        uVar3 = 0;
        if (uVar6 != 0) {
          uVar3 = uVar5 / uVar6;
        }
        return uVar5 - uVar3 * uVar6;
      }
      if (uVar2 < 6) {
        if (uVar2 == 3) {
          return uVar5 * uVar6;
        }
        if (uVar2 != 4) {
          return 0;
        }
        if (uVar6 == 0) {
          raise(8);
          return 0;
        }
        uVar3 = 0;
        if (uVar6 != 0) {
          uVar3 = uVar5 / uVar6;
        }
        return uVar3;
      }
      if (uVar2 == 6) {
        return uVar5 + uVar6;
      }
      if (uVar2 == 7) {
        return uVar5 - uVar6;
      }
      return 0;
    }
    if (uVar5 == 0) {
      return 0;
    }
  }
  lVar4 = FUN_0012b2f0(*(undefined8 *)(param_1 + 4),param_2);
  return (ulong)(lVar4 != 0);
}

