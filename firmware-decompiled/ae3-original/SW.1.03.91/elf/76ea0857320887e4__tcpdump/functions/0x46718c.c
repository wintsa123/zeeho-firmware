// 功能：功能未能确认；检查 uVar6 与掩码 0xf060 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0046718c
// address: 0x46718c
// body: available
// range: 0x46718c-0x4672db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046718c(long param_1,uint *param_2,long param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  ulong uVar7;
  uint *puVar8;
  
  uVar7 = *(ulong *)(param_1 + 0x80);
  if ((1 < uVar7) && (puVar8 = (uint *)(uVar7 - 2), param_2 <= puVar8)) {
    uVar6 = CONCAT11((byte)*param_2,*(undefined1 *)((long)param_2 + 1));
    if ((uVar6 & 0xf060) == 0) {
      if ((3 < uVar7) && (param_2 <= (uint *)(uVar7 - 4))) {
        uVar4 = (*param_2 & 0xff00ff00) >> 8;
        uVar5 = (*param_2 & 0xff00ff) << 8;
        uVar2 = uVar4 | uVar5;
        if ((param_2 + 1 <= (uint *)(uVar7 - 4)) &&
           (uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8,
           (uint *)(param_3 + 4U) <= puVar8)) {
          puVar1 = &DAT_004a83e6;
          if ((uVar4 & 0x80) != 0) {
            puVar1 = &DAT_004a4d79;
          }
          (**(code **)(param_1 + 0x98))
                    (param_1,"udp/vat %u c%d %u%s",
                     CONCAT11(*(undefined1 *)(param_3 + 4),*(undefined1 *)(param_3 + 5)) - 0x10,
                     uVar2 >> 0x10,uVar3 >> 0x10 | uVar3 << 0x10,puVar1);
          if ((uVar4 & 0x1f) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004a936e,uVar4 & 0x1f);
          }
          if ((uVar5 & 0x3f00) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004a9373,(uVar2 & 0xffff) >> 8 & 0x3f);
          }
        }
      }
    }
    else if ((uint *)(param_3 + 4U) <= puVar8) {
      (**(code **)(param_1 + 0x98))
                (param_1,"udp/vt %u %d / %d",
                 CONCAT11(*(undefined1 *)(param_3 + 4),*(undefined1 *)(param_3 + 5)) - 8,
                 uVar6 & 0x3ff,(byte)*param_2 >> 2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00467220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_004a9318);
  return;
}

