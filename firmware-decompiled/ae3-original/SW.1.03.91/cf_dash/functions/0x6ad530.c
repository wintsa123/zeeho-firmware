// 功能：功能未能确认；可见对 QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_006ad530
// address: 0x6ad530
// body: available
// range: 0x6ad530-0x6ad5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006ad530(long *param_1,ulong param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  lVar4 = *param_1;
  iVar1 = *(int *)(lVar4 + 0xc);
  uVar2 = iVar1 - *(int *)(lVar4 + 8);
  if ((param_3 < 0) && (param_3 = param_3 + uVar2, param_3 < 0)) {
    param_3 = 0;
  }
  uVar5 = (ulong)uVar2;
  if (param_3 < (int)uVar2) {
    puVar6 = (undefined8 *)(lVar4 + 0x10 + ((long)*(int *)(lVar4 + 8) + (long)(param_3 + -1)) * 8);
    while( true ) {
      puVar6 = puVar6 + 1;
      uVar5 = param_2;
      if (puVar6 == (undefined8 *)(lVar4 + 0x10 + (long)iVar1 * 8)) break;
      cVar3 = QVariant::cmp((QVariant *)*puVar6);
      if (cVar3 != '\0') {
        auVar8._8_8_ = *param_1;
        auVar8._0_8_ = (ulong)((long)puVar6 -
                              (auVar8._8_8_ + 0x10 + (long)*(int *)(auVar8._8_8_ + 8) * 8)) >> 3 &
                       0xffffffff;
        return auVar8;
      }
    }
  }
  auVar7._8_8_ = uVar5;
  auVar7._0_8_ = 0xffffffff;
  return auVar7;
}

