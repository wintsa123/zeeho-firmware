// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrBtHfgFreeMessage 的调用。
// rea decompile_all
// name: CsrBtHfgResetProfile
// address: 0x3c5630
// body: available
// range: 0x3c5630-0x3c57db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgResetProfile(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar8 = param_1[0x66];
  uVar7 = param_1[0x67];
  uVar2 = *(undefined1 *)((long)param_1 + 0x347);
  if (*(char *)(param_1 + 0x5f) != '\0') {
    while (cVar5 = CsrMessageQueuePop(param_1 + 0x60,&local_42,&local_38), cVar5 != '\0') {
      CsrBtHfgFreeMessage(local_42,local_38);
    }
  }
  if (param_1[0x6a] != 0) {
    CsrPmemFree();
    param_1[0x6a] = 0;
    *(undefined2 *)(param_1 + 0x6b) = 0;
  }
  if (param_1[0x52] != 0) {
    CsrBtHfgFreeMessage(*(undefined2 *)(param_1 + 0x53));
  }
  CsrBtHfgInitializeConnInstance(param_1,0);
  CsrBtHfgInitializeConnInstance(param_1,1);
  uVar3 = *(undefined2 *)((long)param_1 + 0x32a);
  local_20 = param_1[0x61];
  uStack_18 = param_1[0x62];
  local_10 = param_1[99];
  uStack_8 = param_1[100];
  local_40 = (undefined2)*(undefined4 *)(param_1 + 0x68);
  local_30 = *param_1;
  uStack_28 = param_1[1];
  uStack_3e = (undefined2)*(undefined4 *)((long)param_1 + 0x342);
  uStack_3c = (undefined2)((uint)*(undefined4 *)((long)param_1 + 0x342) >> 0x10);
  uVar4 = *(undefined2 *)((long)param_1 + 0x32c);
  memset(param_1,0,0x360);
  *(uint *)(param_1 + 0x68) = CONCAT22(uStack_3e,local_40);
  param_1[0x66] = uVar8;
  param_1[0x67] = uVar7;
  *(undefined2 *)((long)param_1 + 0x32a) = uVar3;
  *(undefined2 *)((long)param_1 + 0x32c) = uVar4;
  *(undefined1 *)((long)param_1 + 0x347) = uVar2;
  *(uint *)((long)param_1 + 0x342) = CONCAT22(uStack_3c,uStack_3e);
  *(undefined1 *)((long)param_1 + 0x2dc) = 2;
  *(undefined2 *)(param_1 + 0x50) = 0xffff;
  *(undefined1 *)(param_1 + 0x65) = 0xff;
  *(undefined1 *)((long)param_1 + 0x329) = 0xff;
  *(undefined8 *)((long)param_1 + 0x2dd) = 0;
  *(undefined8 *)((long)param_1 + 0x2e5) = 0;
  *(undefined4 *)((long)param_1 + 0x2ed) = 0;
  *(undefined2 *)((long)param_1 + 0x2f1) = 0;
  *(undefined1 *)((long)param_1 + 0x2f3) = 0;
  param_1[0x61] = local_20;
  param_1[0x62] = uStack_18;
  param_1[99] = local_10;
  param_1[100] = uStack_8;
  *param_1 = local_30;
  param_1[1] = uStack_28;
  puVar6 = (undefined1 *)((long)param_1 + 0x30a);
  do {
    *puVar6 = 0;
    puVar1 = puVar6 + 8;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 2) = 0;
    puVar6 = puVar1;
  } while (puVar1 != (undefined1 *)((long)param_1 + 0x32a));
  CsrStrLCpy(param_1 + 0x55,"Voice gateway",0x33);
  CsrUtf8StrTruncate(param_1 + 0x55,0x32);
  return;
}

