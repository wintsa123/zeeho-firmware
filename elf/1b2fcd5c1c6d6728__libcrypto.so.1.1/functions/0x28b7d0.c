// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0028b7d0
// address: 0x28b7d0
// body: available
// range: 0x28b7d0-0x28b907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028b7d0(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  
  iVar2 = 0;
  iVar5 = 0;
  do {
    iVar1 = OPENSSL_sk_num(*param_2);
    if (iVar1 <= iVar5) {
      if (iVar2 == 1) {
        uVar3 = 0x2f;
      }
      else {
        for (iVar5 = 0; iVar2 = OPENSSL_sk_num(param_2[1]), iVar5 < iVar2; iVar5 = iVar5 + 1) {
          puVar4 = (undefined8 *)OPENSSL_sk_value(param_2[1],iVar5);
          if (*param_1 == *(int *)*puVar4) {
            if ((puVar4[1] != 0) || (puVar4[2] != 0)) {
              return 0x31;
            }
            uVar3 = FUN_0028b4ec(param_1 + 2);
            if ((int)uVar3 == 0) {
              return 0x30;
            }
            if ((int)uVar3 != 0x2f) {
              return uVar3;
            }
          }
        }
        uVar3 = 0;
      }
      return uVar3;
    }
    puVar4 = (undefined8 *)OPENSSL_sk_value(*param_2,iVar5);
    if (*param_1 == *(int *)*puVar4) {
      if (puVar4[1] != 0) {
        return 0x31;
      }
      if (puVar4[2] != 0) {
        return 0x31;
      }
      if (iVar2 != 2) {
        uVar3 = FUN_0028b4ec(param_1 + 2);
        if ((int)uVar3 != 0) {
          if ((int)uVar3 != 0x2f) {
            return uVar3;
          }
          iVar2 = 1;
          goto LAB_0028b884;
        }
      }
      iVar2 = 2;
    }
LAB_0028b884:
    iVar5 = iVar5 + 1;
  } while( true );
}

