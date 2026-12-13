// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: custom_ext_parse
// address: 0x1f33d0
// body: available
// range: 0x1f33d0-0x1f347f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
custom_ext_parse(long param_1,int param_2,uint param_3,undefined8 param_4,undefined8 param_5,
                undefined4 *param_6)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  ushort *puVar4;
  long lVar5;
  
  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x100) + 0x2b0);
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x100) + 0x2c0);
  }
  puVar4 = (ushort *)*puVar1;
  if (puVar1[1] != 0) {
    if (param_3 != *puVar4) {
      lVar5 = 0;
      do {
        lVar5 = lVar5 + 1;
        puVar4 = puVar4 + 0x18;
        if (lVar5 == puVar1[1]) {
          return 1;
        }
      } while (param_3 != *puVar4);
    }
    uVar2 = puVar4[1];
    if ((param_2 == 0) && ((uVar2 >> 1 & 1) == 0)) {
      *param_6 = 0x6e;
      return 0;
    }
    if ((uVar2 & 1) != 0) {
      *param_6 = 0x32;
      return 0;
    }
    puVar4[1] = uVar2 | 1;
    if (*(code **)(puVar4 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001f345c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(puVar4 + 0x10))
                        (param_1,param_3,param_4,param_5,param_6,*(undefined8 *)(puVar4 + 0x14));
      return uVar3;
    }
  }
  return 1;
}

