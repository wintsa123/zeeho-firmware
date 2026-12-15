// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_006312f0
// address: 0x6312f0
// body: available
// range: 0x6312f0-0x63148b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006313a8) */
/* WARNING: Removing unreachable block (ram,0x0063141c) */
/* WARNING: Removing unreachable block (ram,0x0063142c) */

void FUN_006312f0(long param_1)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint *puVar6;
  long *plVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  undefined1 auStack_c0 [128];
  undefined8 local_10;
  long *local_8;
  
  puVar6 = *(uint **)(param_1 + 0x58);
  lVar5 = -((long)(int)(puVar6[3] - puVar6[2]) + 0xfU & 0xfffffffffffffff0);
  if (0 < (int)(puVar6[3] - puVar6[2])) {
    lVar10 = 0;
    do {
      if (1 < *puVar6) {
        FUN_006322f8((long *)(param_1 + 0x58),*(undefined4 *)(*(long *)(param_1 + 0x58) + 4));
        puVar6 = *(uint **)(param_1 + 0x58);
      }
      iVar9 = (int)lVar10;
      auStack_c0[lVar10 + lVar5 + 0x80] = (char)puVar6[((int)puVar6[2] + lVar10) * 2 + 4];
      lVar10 = lVar10 + 1;
    } while (iVar9 + 1 < (int)(puVar6[3] - puVar6[2]));
  }
  plVar7 = *(long **)(param_1 + 0x10);
  local_10 = *(undefined8 *)(param_1 + 0x30);
  local_8 = *(long **)(param_1 + 0x38);
  pcVar8 = *(code **)(*plVar7 + 0x10);
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 006313bc to 006313bf has its CatchHandler @ 0063148c */
  (*pcVar8)(plVar7,auStack_c0 + lVar5 + 0x80,&local_10);
  plVar7 = local_8;
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar2 = (int *)((long)plVar7 + 0xc);
      do {
        iVar9 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar9 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar9 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  return;
}

