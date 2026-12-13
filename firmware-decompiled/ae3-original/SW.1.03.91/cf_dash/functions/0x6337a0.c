// 功能：调用 SettingData::bottomBarConfigChanged 处理状态变化。
// rea decompile_all
// name: FUN_006337a0
// address: 0x6337a0
// body: available
// range: 0x6337a0-0x63388b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006337a0(SettingData *param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  QVariant *pQVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  lVar6 = *(long *)(param_1 + 0x60);
  lVar7 = *param_2;
  if (lVar6 == lVar7) {
    return;
  }
  iVar2 = *(int *)(lVar6 + 0xc);
  if (iVar2 - *(int *)(lVar6 + 8) == *(int *)(lVar7 + 0xc) - *(int *)(lVar7 + 8)) {
    puVar1 = (undefined8 *)(lVar6 + 0x10 + (long)*(int *)(lVar6 + 8) * 8);
    do {
      if (puVar1 == (undefined8 *)(lVar6 + 0x10 + (long)iVar2 * 8)) {
        return;
      }
      pQVar5 = (QVariant *)*puVar1;
      puVar1 = puVar1 + 1;
      cVar3 = QVariant::cmp(pQVar5);
    } while (cVar3 != '\0');
    if (*(long *)(param_1 + 0x60) == *param_2) goto LAB_00633808;
  }
  FUN_005bfc40(&local_8,param_2);
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = local_8;
  local_8 = uVar4;
  FUN_005bfc08(&local_8);
LAB_00633808:
  SettingData::bottomBarConfigChanged(param_1);
  return;
}

