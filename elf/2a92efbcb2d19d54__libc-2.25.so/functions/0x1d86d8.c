// 功能：功能未能确认；可见对 vfwprintf、CallSupervisor 的调用。
// rea decompile_all
// name: __fwprintf_chk
// address: 0x1d86d8
// body: available
// range: 0x1d86d8-0x1d884b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __fwprintf_chk(__FILE *param_1,int param_2,wchar_t *param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (((uint)param_1->_flags >> 0xf & 1) == 0) {
    piVar7 = param_1->_lock;
    lVar5 = tpidr_el0;
    if (*(long *)(piVar7 + 2) != lVar5 + -0x6f0) {
      do {
        iVar6 = *piVar7;
        if (iVar6 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 != 0) {
        FUN_001d5870();
      }
      piVar7 = param_1->_lock;
      *(long *)(piVar7 + 2) = lVar5 + -0x6f0;
    }
    piVar7[1] = piVar7[1] + 1;
  }
  if (0 < param_2) {
    param_1->_flags2 = param_1->_flags2 | 4;
  }
  local_e0 = auStack_30;
  uStack_d8 = 0xffffff80ffffffd8;
  local_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
                    /* try { // try from 001d87c0 to 001d8847 has its CatchHandler @ 001d884c */
  iVar6 = vfwprintf(param_1,param_3,&local_f0);
  uVar1 = param_1->_flags2 & 0xfffffffb;
  if (param_2 < 1) {
    uVar1 = param_1->_flags2;
  }
  param_1->_flags2 = uVar1 & 0xffffffeb;
  if (((uint)param_1->_flags >> 0xf & 1) == 0) {
    piVar7 = param_1->_lock;
    iVar2 = piVar7[1];
    piVar7[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      piVar7[2] = 0;
      piVar7[3] = 0;
      do {
        iVar2 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar2) {
        CallSupervisor(0);
      }
    }
  }
  return iVar6;
}

