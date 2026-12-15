// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004070a0
// address: 0x4070a0
// body: available
// range: 0x4070a0-0x407213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004070a0(char *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  for (; *param_1 != '\\' && *param_1 != '\0'; param_1 = param_1 + 1) {
  }
  lVar5 = 0;
  iVar3 = 0;
  while( true ) {
    bVar2 = param_1[iVar3];
    if (bVar2 == 0) break;
    if ((bVar2 == 0x5c) && (param_1[(long)iVar3 + 1] != '\0')) {
      iVar4 = iVar3 + 1;
      bVar2 = param_1[iVar4];
      if (bVar2 == 0x61) {
        bVar2 = 7;
      }
      else if (bVar2 == 0x62) {
        bVar2 = 8;
      }
      else if (bVar2 == 0x74) {
        bVar2 = 9;
      }
      else if (bVar2 == 0x6e) {
        bVar2 = 10;
      }
      else if (bVar2 == 0x76) {
        bVar2 = 0xb;
      }
      else if (bVar2 == 0x66) {
        bVar2 = 0xc;
      }
      else if (bVar2 == 0x72) {
        bVar2 = 0xd;
      }
      else if ((((bVar2 != 0x22) && (bVar2 != 0x27)) && (bVar2 != 0x5c)) &&
              (bVar1 = bVar2 - 0x30, bVar1 < 8)) {
        if ((byte)(param_1[(long)iVar4 + 1] - 0x30U) < 8) {
          iVar4 = iVar3 + 2;
          bVar2 = param_1[iVar4] + -0x30 + bVar1 * '\b';
          if ((byte)(param_1[(long)iVar4 + 1] - 0x30U) < 8) {
            iVar4 = iVar3 + 3;
            bVar2 = bVar2 * '\b' + param_1[iVar3 + 3] + -0x30;
          }
        }
        else {
          bVar2 = bVar1;
        }
      }
    }
    else {
      iVar4 = iVar3;
    }
    param_1[lVar5] = bVar2;
    iVar3 = iVar4 + 1;
    lVar5 = lVar5 + 1;
  }
  if ((int)lVar5 < iVar3) {
    param_1[(int)lVar5] = '\0';
  }
  return;
}

