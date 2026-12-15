// 功能：功能未能确认；可见对 __floatunditf、__trunctfdf2 的调用。
// rea decompile_all
// name: FUN_005ece48
// address: 0x5ece48
// body: available
// range: 0x5ece48-0x5ecfbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ece48(long *param_1,uint *param_2,uint *param_3)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  uint uVar9;
  int *piVar10;
  long *plVar11;
  ulong uVar12;
  
  *param_1 = (long)(param_1 + 6);
  param_1[1] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  __floatunditf((long)param_3 - (long)param_2 >> 4);
  __trunctfdf2();
                    /* try { // try from 005ecea8 to 005ecf97 has its CatchHandler @ 005ecfbc */
  uVar4 = std::__detail::_Prime_rehash_policy::_M_next_bkt((ulong)(param_1 + 4));
  if ((ulong)param_1[1] < uVar4) {
    if (uVar4 == 1) {
      *param_1 = (long)(param_1 + 6);
      param_1[1] = 1;
      param_1[6] = 0;
    }
    else {
      lVar5 = FUN_005e5920();
      *param_1 = lVar5;
      param_1[1] = uVar4;
    }
  }
  do {
    if (param_2 == param_3) {
      return;
    }
    uVar4 = param_1[1];
    uVar12 = (ulong)*param_2;
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = uVar12 / uVar4;
    }
    lVar5 = uVar12 - uVar3 * uVar4;
    plVar11 = *(long **)(*param_1 + lVar5 * 8);
    if (plVar11 != (long *)0x0) {
      uVar9 = *(uint *)((long *)*plVar11 + 1);
      plVar6 = (long *)*plVar11;
      do {
        plVar8 = plVar6;
        if (*param_2 == uVar9) {
          if (*plVar11 != 0) goto LAB_005ecf38;
          break;
        }
        plVar6 = (long *)*plVar8;
        if (plVar6 == (long *)0x0) break;
        uVar9 = *(uint *)(plVar6 + 1);
        uVar3 = 0;
        if (uVar4 != 0) {
          uVar3 = uVar9 / uVar4;
        }
        plVar11 = plVar8;
      } while (lVar5 == (ulong)uVar9 - uVar3 * uVar4);
    }
    puVar7 = operator_new(0x18);
    uVar9 = *param_2;
    piVar10 = *(int **)(param_2 + 2);
    *puVar7 = 0;
    *(uint *)(puVar7 + 1) = uVar9;
    puVar7[2] = piVar10;
    if (1 < *piVar10 + 1U) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar2) {
          *piVar10 = *piVar10 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    FUN_005ecd28(param_1,lVar5,uVar12,puVar7);
LAB_005ecf38:
    param_2 = param_2 + 4;
  } while( true );
}

