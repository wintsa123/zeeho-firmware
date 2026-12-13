// 功能：功能未能确认；记录 PageManager 日志“addDialogPage: page is already in the list”。
// rea decompile_all
// name: FUN_005f05a8
// address: 0x5f05a8
// body: available
// range: 0x5f05a8-0x5f077f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f05a8(long param_1,long *param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *local_48;
  undefined1 *local_40;
  size_t local_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  size_t sStack_18;
  undefined1 auStack_10 [16];
  
  puVar5 = *(undefined8 **)(param_1 + 0x70);
  puVar4 = *(undefined8 **)(param_1 + 0x78);
  local_48 = param_2;
  if (puVar5 == puVar4) {
    puVar5 = puVar4;
  }
  else {
    do {
      (**(code **)(*(long *)*puVar5 + 0xc0))(&local_40,(long *)*puVar5);
                    /* try { // try from 005f061c to 005f061f has its CatchHandler @ 005f0780 */
      (**(code **)(*local_48 + 0xc0))(&local_20,local_48);
      puVar1 = local_20;
      bVar2 = false;
      if ((local_38 == sStack_18) && (bVar2 = true, local_38 != 0)) {
        iVar3 = memcmp(local_40,local_20,local_38);
        bVar2 = iVar3 == 0;
      }
      if (puVar1 != auStack_10) {
        operator_delete(puVar1);
      }
      if (local_40 != auStack_30) {
        operator_delete(local_40);
      }
      if (bVar2) {
        _mmi_vlog(6,"PageManager",0x92,"addDialogPage: page is already in the list");
        (**(code **)(*local_48 + 0x78))(local_48);
        return;
      }
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar5);
    puVar4 = *(undefined8 **)(param_1 + 0x78);
    puVar5 = *(undefined8 **)(param_1 + 0x70);
  }
  if (puVar4 != puVar5) {
    (**(code **)(*(long *)puVar4[-1] + 0xa8))((long *)puVar4[-1]);
    puVar4 = *(undefined8 **)(param_1 + 0x78);
  }
  if (*(undefined8 **)(param_1 + 0x80) == puVar4) {
    FUN_005f3058(param_1 + 0x70,puVar4,&local_48);
  }
  else {
    *puVar4 = local_48;
    *(undefined8 **)(param_1 + 0x78) = puVar4 + 1;
  }
  (**(code **)(*local_48 + 0x70))(local_48,*(undefined4 *)(param_1 + 0x98));
  (**(code **)(*local_48 + 0x98))(local_48);
  return;
}

