// 功能：功能未能确认；可见对 CallSupervisor、fwrite 的调用。
// rea decompile_all
// name: malloc_stats
// address: 0x1759c8
// body: available
// range: 0x1759c8-0x175bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void malloc_stats(void)

{
  uint param2;
  uint param2_00;
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int param2_01;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar5 = DAT_00247108;
  uVar6 = DAT_00247108 & 0xffffffff;
  if (DAT_00247134 < 0) {
    FUN_00175038();
  }
  piVar7 = &DAT_002479a0;
  param2_01 = 0;
  uVar2 = *(uint *)(stderr + 0x74);
  *(uint *)(stderr + 0x74) = uVar2 | 2;
  do {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    do {
      iVar1 = *piVar7;
      if (iVar1 != 0) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 != 0) {
      FUN_001d5870(piVar7);
    }
    FUN_00170420(piVar7,&local_28);
    fprintf((FILE *)stderr,"Arena %d:\n",param2_01);
    fprintf((FILE *)stderr,"system bytes     = %10u\n",(uint)local_28);
    fprintf((FILE *)stderr,"in use bytes     = %10u\n",uStack_10._4_4_);
    param2 = (int)uVar6 + (uint)local_28;
    uVar6 = (ulong)param2;
    param2_00 = (int)uVar5 + uStack_10._4_4_;
    uVar5 = (ulong)param2_00;
    do {
      iVar1 = *piVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (1 < iVar1) {
      CallSupervisor(0);
    }
    piVar7 = *(int **)(piVar7 + 0x21a);
    param2_01 = param2_01 + 1;
    if (piVar7 == &DAT_002479a0) {
      fwrite("Total (incl. mmap):\n",1,0x14,(FILE *)stderr);
      fprintf((FILE *)stderr,"system bytes     = %10u\n",param2);
      fprintf((FILE *)stderr,"in use bytes     = %10u\n",param2_00);
      fprintf((FILE *)stderr,"max mmap regions = %10u\n",DAT_00247100);
      fprintf((FILE *)stderr,"max mmap bytes   = %10lu\n",DAT_00247110);
      *(uint *)(stderr + 0x74) = *(uint *)(stderr + 0x74) | uVar2;
      return;
    }
  } while( true );
}

