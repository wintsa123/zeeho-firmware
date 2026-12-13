// 功能：功能未能确认；可见对 OPENSSL_hexchar2int 的调用。
// rea decompile_all
// name: FUN_0028f6ac
// address: 0x28f6ac
// body: available
// range: 0x28f6ac-0x28f7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028f6ac(undefined1 *param_1,uint param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  
  iVar1 = *(int *)(param_3 + 0x10);
  if (iVar1 == 0x10) {
LAB_0028f6cc:
    uVar4 = 0;
  }
  else {
    if (param_2 == 0) {
      if (*(int *)(param_3 + 0x14) == -1) {
        *(int *)(param_3 + 0x14) = iVar1;
      }
      else if (iVar1 != *(int *)(param_3 + 0x14)) goto LAB_0028f6cc;
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
    }
    else {
      if ((int)param_2 < 5) {
        uVar2 = 0;
        puVar5 = param_1;
        while (puVar5 != param_1 + param_2) {
          uVar3 = OPENSSL_hexchar2int(*puVar5);
          if ((int)uVar3 < 0) goto LAB_0028f6cc;
          uVar2 = uVar3 & 0xff | uVar2 << 4;
          puVar5 = puVar5 + 1;
        }
        *(char *)(param_3 + iVar1) = (char)(uVar2 >> 8);
        *(char *)(param_3 + iVar1 + 1) = (char)uVar2;
        iVar1 = *(int *)(param_3 + 0x10) + 2;
      }
      else {
        if (((0xc < iVar1) || (param_1[(int)param_2] != '\0')) ||
           (iVar1 = FUN_0028f61c(param_3 + iVar1,param_1), iVar1 == 0)) goto LAB_0028f6cc;
        iVar1 = *(int *)(param_3 + 0x10) + 4;
      }
      *(int *)(param_3 + 0x10) = iVar1;
    }
    uVar4 = 1;
  }
  return uVar4;
}

