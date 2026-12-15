// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_005e1a00
// address: 0x5e1a00
// body: available
// range: 0x5e1a00-0x5e1b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005e1a00(long param_1,long param_2,QVariant *param_3,long param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  QArrayData *local_8;
  
  puVar6 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar6) {
    FUN_005e50c8(param_1 + 0x20);
    puVar6 = *(uint **)(param_1 + 0x20);
  }
  puVar4 = *(uint **)(puVar6 + 4);
  puVar7 = (uint *)0x0;
  if (*(uint **)(puVar6 + 4) != (uint *)0x0) {
    do {
      while (puVar5 = puVar4, param_2 <= *(long *)(puVar5 + 6)) {
        puVar4 = *(uint **)(puVar5 + 2);
        puVar7 = puVar5;
        if (*(uint **)(puVar5 + 2) == (uint *)0x0) goto LAB_005e1a68;
      }
      puVar4 = *(uint **)(puVar5 + 4);
    } while (*(uint **)(puVar5 + 4) != (uint *)0x0);
LAB_005e1a68:
    if ((puVar7 != (uint *)0x0) && (*(long *)(puVar7 + 6) <= param_2)) goto LAB_005e1a7c;
  }
  puVar7 = puVar6 + 2;
LAB_005e1a7c:
  if (1 < *puVar6) {
    FUN_005e50c8(param_1 + 0x20);
    puVar6 = *(uint **)(param_1 + 0x20);
  }
  if (puVar7 != puVar6 + 2) {
    if (*(char *)((long)puVar7 + 0x7a) == '\0') {
      QVariant::operator=((QVariant *)(puVar7 + 0x1a),param_3);
      *(undefined1 *)(puVar7 + 0x1e) = 1;
    }
    else {
      QVariant::operator=((QVariant *)(puVar7 + 0x16),param_3);
      FUN_005e1440(param_1,param_2,param_3);
    }
    if (param_4 != 0) {
      FUN_005c21b8(param_4);
    }
    return 1;
  }
  if (param_4 == 0) {
    return 0;
  }
  local_8 = (QArrayData *)&DAT_006d8928;
                    /* try { // try from 005e1b30 to 005e1b33 has its CatchHandler @ 005e1b88 */
  FUN_005c2210(param_4,10,&local_8);
  if (*(int *)local_8 != 0) {
    if (*(int *)local_8 == -1) {
      return 0;
    }
    do {
      iVar1 = *(int *)local_8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar3) {
        *(int *)local_8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) {
      return 0;
    }
  }
  QArrayData::deallocate(local_8,2,8);
  return 0;
}

