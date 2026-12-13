// 功能：功能未能确认；可见对 operator_new__、std::string::copy 的调用。
// rea decompile_all
// name: std::__facet_shims::__moneypunct_fill_cache<char,false>
// address: 0x3644b0
// body: available
// range: 0x3644b0-0x3647d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003647c4) */
/* WARNING: Removing unreachable block (ram,0x003647a4) */
/* WARNING: Removing unreachable block (ram,0x00364794) */
/* WARNING: Removing unreachable block (ram,0x003647b4) */
/* void std::__facet_shims::__moneypunct_fill_cache<char, false>(std::integral_constant<bool,
   false>, std::locale::facet const*, std::__moneypunct_cache<char, false>*) */

void std::__facet_shims::__moneypunct_fill_cache<char,false>
               (undefined8 param_1,long *param_2,long param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  ulong uVar8;
  long local_8;
  
  uVar4 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined1 *)(param_3 + 0x21) = uVar4;
  uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
  *(undefined1 *)(param_3 + 0x22) = uVar4;
  uVar5 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x28) = 0;
  *(undefined8 *)(param_3 + 0x38) = 0;
  *(undefined8 *)(param_3 + 0x48) = 0;
  *(undefined4 *)(param_3 + 0x58) = uVar5;
  *(undefined1 *)(param_3 + 0x6f) = 1;
  (**(code **)(*param_2 + 0x20))((string *)&local_8,param_2);
  uVar8 = *(ulong *)(local_8 + -0x18);
                    /* try { // try from 00364544 to 0036455f has its CatchHandler @ 003647f8 */
  pcVar6 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_8,pcVar6,uVar8,0);
  pcVar6[uVar8] = '\0';
  *(char **)(param_3 + 0x10) = pcVar6;
  *(ulong *)(param_3 + 0x18) = uVar8;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  (**(code **)(*param_2 + 0x28))((string *)&local_8,param_2);
  uVar8 = *(ulong *)(local_8 + -0x18);
                    /* try { // try from 003645a0 to 003645bb has its CatchHandler @ 00364820 */
  pcVar6 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_8,pcVar6,uVar8,0);
  pcVar6[uVar8] = '\0';
  *(char **)(param_3 + 0x28) = pcVar6;
  *(ulong *)(param_3 + 0x30) = uVar8;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  (**(code **)(*param_2 + 0x30))((string *)&local_8,param_2);
  uVar8 = *(ulong *)(local_8 + -0x18);
                    /* try { // try from 003645f8 to 00364613 has its CatchHandler @ 003647d4 */
  pcVar6 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_8,pcVar6,uVar8,0);
  pcVar6[uVar8] = '\0';
  *(char **)(param_3 + 0x38) = pcVar6;
  *(ulong *)(param_3 + 0x40) = uVar8;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  (**(code **)(*param_2 + 0x38))((string *)&local_8,param_2);
  uVar8 = *(ulong *)(local_8 + -0x18);
                    /* try { // try from 00364650 to 0036466b has its CatchHandler @ 003647f4 */
  pcVar6 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_8,pcVar6,uVar8,0);
  pcVar6[uVar8] = '\0';
  *(char **)(param_3 + 0x48) = pcVar6;
  *(ulong *)(param_3 + 0x50) = uVar8;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
  *(undefined4 *)(param_3 + 0x5c) = uVar5;
  uVar5 = (**(code **)(*param_2 + 0x50))(param_2);
  *(undefined4 *)(param_3 + 0x60) = uVar5;
  return;
}

