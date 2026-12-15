// 功能：功能未能确认；函数体调用了 FUN_0014836c、FUN_00148024。
// rea decompile_all
// name: gnutls_priority_get_cipher_suite_index
// address: 0x1e4b80
// body: available
// range: 0x1e4b80-0x1e4c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_priority_get_cipher_suite_index(long param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (*(uint *)(param_1 + 0x1430) <= param_2) {
    return 0xffffffc8;
  }
  lVar4 = 0;
  uVar6 = 0;
  uVar8 = 0;
  do {
    if (*(uint *)(param_1 + 0x100) <= (uint)lVar4) {
      puVar5 = &DAT_0027aaac;
      iVar7 = 0;
      do {
        if (*(undefined4 **)(param_1 + ((ulong)param_2 + 0x186) * 8) == puVar5 + -3) {
          uVar1 = *puVar5;
          *param_3 = iVar7;
          iVar3 = FUN_0014836c(uVar1);
          if (iVar3 == 0) {
            return 0xffffffeb;
          }
          iVar3 = FUN_00148024(puVar5[2]);
          if (iVar3 == 0) {
            return 0xffffffeb;
          }
          if (((uint)puVar5[3] <= uVar8) || ((uint)puVar5[5] <= uVar6)) {
            return 0;
          }
        }
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + 0xc;
        if (iVar7 == 0xbb) {
          return 0xffffffeb;
        }
      } while( true );
    }
    uVar2 = *(uint *)(param_1 + lVar4 * 4);
    if (uVar2 < 6) {
      if (uVar2 < uVar8) {
LAB_001e4c28:
        if (uVar6 < uVar2) {
          uVar6 = uVar2;
        }
      }
      else {
        uVar8 = uVar2;
      }
    }
    else if (uVar2 < 0xcb) goto LAB_001e4c28;
    lVar4 = lVar4 + 1;
  } while( true );
}

