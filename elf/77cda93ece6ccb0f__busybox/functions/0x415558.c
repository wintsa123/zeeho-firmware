// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_00415558
// address: 0x415558
// body: available
// range: 0x415558-0x41558b inclusive
// range: 0x415590-0x4155e3 inclusive
// range: 0x4155e8-0x41560b inclusive
// range: 0x415610-0x41564b inclusive
// range: 0x415650-0x415663 inclusive
// range: 0x415668-0x415737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00415730) */

ulong FUN_00415558(undefined4 *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  do {
    switch(*param_1) {
    case 0:
      if (param_1[1] != 0) {
        if (param_1[1] == 1) {
          param_2 = *(ulong *)(param_1 + 2);
        }
        else {
switchD_0041559c_default:
          param_2 = 0;
        }
      }
      return param_2;
    case 1:
      lVar3 = FUN_00415558(*(undefined8 *)(param_1 + 2),param_2);
      return (ulong)(lVar3 == 0);
    case 2:
      uVar2 = FUN_00415558(*(undefined8 *)(param_1 + 2),param_2);
      if (param_1[1] == 0xf) {
        if (uVar2 != 0) {
          return 1;
        }
      }
      else {
        if (param_1[1] != 0xe) {
          uVar4 = FUN_00415558(*(undefined8 *)(param_1 + 4),param_2);
          switch(param_1[1]) {
          case 3:
            return uVar2 * uVar4;
          case 4:
            goto switchD_004156a0_caseD_4;
          case 5:
            if (uVar4 == 0) {
              FUN_004198a0(8);
            }
            uVar1 = 0;
            if (uVar4 != 0) {
              uVar1 = uVar2 / uVar4;
            }
            return uVar2 - uVar1 * uVar4;
          case 6:
            return uVar2 + uVar4;
          case 7:
            return uVar2 - uVar4;
          case 8:
            return (ulong)(uVar2 < uVar4);
          case 9:
            return (ulong)(uVar4 < uVar2);
          case 10:
            return (ulong)(uVar2 <= uVar4);
          case 0xb:
            return (ulong)(uVar4 <= uVar2);
          case 0xc:
            return (ulong)(uVar2 == uVar4);
          case 0xd:
            return (ulong)(uVar2 != uVar4);
          default:
            return 0;
          }
        }
        if (uVar2 == 0) {
          return 0;
        }
      }
      lVar3 = FUN_00415558(*(undefined8 *)(param_1 + 4),param_2);
      return (ulong)(lVar3 != 0);
    case 3:
      lVar3 = FUN_00415558(*(undefined8 *)(param_1 + 2),param_2);
      param_1 = *(undefined4 **)(param_1 + (long)(int)((lVar3 == 0) + 1) * 2 + 2);
      break;
    default:
      goto switchD_0041559c_default;
    }
  } while( true );
switchD_004156a0_caseD_4:
  if (uVar4 == 0) {
    FUN_004198a0(8);
    return 0;
  }
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = uVar2 / uVar4;
  }
  return uVar1;
}

