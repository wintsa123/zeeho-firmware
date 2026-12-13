// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_006926c0
// address: 0x6926c0
// body: available
// range: 0x6926c0-0x692863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006926c0(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  size_t __n;
  
  puVar7 = (uint *)*param_1;
  puVar6 = puVar7;
  if (param_3 == 0) {
    puVar7 = (uint *)&QArrayData::shared_null;
  }
  else if ((puVar7[2] & 0x7fffffff) == param_3 && *puVar7 < 2) {
    if ((int)puVar7[1] < (int)param_2) {
      lVar5 = *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 4;
      memset((void *)((long)puVar7 + lVar5),0,
             (*(long *)(puVar7 + 4) + (long)(int)param_2 * 4) - lVar5);
      puVar6 = (uint *)*param_1;
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)QArrayData::allocate(4,8,(long)(int)param_3);
    if (puVar7 == (uint *)0x0) {
                    /* try { // try from 0069285c to 0069285f has its CatchHandler @ 00692864 */
      qBadAlloc();
    }
    lVar5 = *param_1;
    lVar8 = *(long *)(lVar5 + 0x10);
    puVar7[1] = param_2;
    pvVar4 = (void *)(lVar5 + lVar8);
    uVar1 = *(uint *)(lVar5 + 4);
    if ((int)param_2 <= (int)*(uint *)(lVar5 + 4)) {
      uVar1 = param_2;
    }
    __n = (lVar5 + lVar8 + (long)(int)uVar1 * 4) - (long)pvVar4;
    pvVar4 = memcpy((void *)((long)puVar7 + *(long *)(puVar7 + 4)),pvVar4,__n);
    puVar6 = (uint *)*param_1;
    if ((int)puVar6[1] < (int)param_2) {
      pvVar4 = (void *)((long)pvVar4 + __n);
      memset(pvVar4,0,(long)puVar7 +
                      ((*(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 4) - (long)pvVar4));
      puVar6 = (uint *)*param_1;
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)((long)puVar6 + 0xb) & 0x80;
  }
  if (puVar7 == puVar6) {
    return;
  }
  if (*puVar6 != 0) {
    if (*puVar6 == 0xffffffff) goto LAB_00692728;
    do {
      uVar1 = *puVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar6,0x10);
      if (bVar3) {
        *puVar6 = uVar1 - 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (uVar1 - 1 != 0) goto LAB_00692728;
  }
  QArrayData::deallocate((QArrayData *)*param_1,4,8);
LAB_00692728:
  *param_1 = (long)puVar7;
  return;
}

