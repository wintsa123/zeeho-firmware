// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: __frame_state_for
// address: 0x10daa0
// body: available
// range: 0x10daa0-0x10dbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __frame_state_for(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined1 auStack_a40 [792];
  long local_728;
  undefined8 local_700;
  undefined8 local_6f0;
  undefined8 local_680;
  char local_678 [1560];
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_50;
  int local_40;
  undefined2 local_18;
  undefined8 local_8;
  
  pvVar3 = memset(auStack_a40,0,0x3c0);
  puVar4 = &local_680;
  local_728 = param_1 + 1;
  local_700 = 0x4000000000000000;
  iVar2 = FUN_0010c718(pvVar3,puVar4);
  if ((iVar2 != 0) || (local_40 == 2)) {
    return 0;
  }
  pcVar6 = (char *)(param_2 + 0x334);
  puVar7 = (undefined8 *)(param_2 + 0x20);
  do {
    while( true ) {
      cVar1 = *(char *)(puVar4 + 1);
      *pcVar6 = cVar1;
      if ((cVar1 != '\x01') && (cVar1 != '\x02')) break;
      uVar5 = *puVar4;
      puVar4 = puVar4 + 2;
      *puVar7 = uVar5;
      pcVar6 = pcVar6 + 1;
      puVar7 = puVar7 + 1;
      if (puVar4 == &uStack_60) goto LAB_0010db64;
    }
    *puVar7 = 0;
    puVar4 = puVar4 + 2;
    pcVar6 = pcVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (puVar4 != &uStack_60);
LAB_0010db64:
  *(undefined8 *)(param_2 + 8) = local_8;
  *(undefined8 *)(param_2 + 0x10) = local_58;
  *(undefined8 *)(param_2 + 0x18) = local_6f0;
  *(undefined2 *)(param_2 + 0x330) = local_50;
  *(undefined2 *)(param_2 + 0x332) = local_18;
  return param_2;
}

