// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_005f2dc0
// address: 0x5f2dc0
// body: available
// range: 0x5f2dc0-0x5f2f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f2dc0(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined1 *puVar6;
  undefined1 *local_20;
  size_t sStack_18;
  undefined1 auStack_10 [16];
  
  puVar4 = (undefined8 *)param_1[5];
  puVar1 = (undefined8 *)param_1[6];
  if (puVar4 != puVar1) {
    do {
      plVar5 = (long *)*puVar4;
      (**(code **)(*plVar5 + 0xc0))(&local_20,plVar5);
      puVar6 = local_20;
                    /* try { // try from 005f2e5c to 005f2e5f has its CatchHandler @ 005f2f58 */
      if ((sStack_18 == param_2[1]) &&
         (((sStack_18 == 0 || (iVar3 = memcmp(local_20,(void *)*param_2,sStack_18), iVar3 == 0)) &&
          (cVar2 = (**(code **)(*plVar5 + 0x88))(plVar5), puVar6 = local_20, cVar2 == '\0')))) {
        if (local_20 != auStack_10) {
          operator_delete(local_20);
        }
        if ((long *)*param_1 == plVar5) {
          FUN_005f2c70(param_1,plVar5);
        }
        else {
          (**(code **)(*plVar5 + 0x80))(plVar5);
        }
        break;
      }
      if (puVar6 != auStack_10) {
        operator_delete(puVar6);
      }
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
  }
  puVar4 = (undefined8 *)param_1[0xe];
  puVar1 = (undefined8 *)param_1[0xf];
  if (puVar1 != puVar4) {
    do {
      plVar5 = (long *)*puVar4;
      (**(code **)(*plVar5 + 0xc0))(&local_20,plVar5);
      puVar6 = local_20;
      if ((sStack_18 == param_2[1]) &&
         ((sStack_18 == 0 || (iVar3 = memcmp(local_20,(void *)*param_2,sStack_18), iVar3 == 0)))) {
        if (puVar6 != auStack_10) {
          operator_delete(puVar6);
        }
        FUN_005f2c70(param_1,plVar5);
        return;
      }
      if (puVar6 != auStack_10) {
        operator_delete(puVar6);
      }
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
  }
  return;
}

