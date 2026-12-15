// 功能：功能未能确认；可见对 CsrPmemAlloc、CIDME_RegistrationContext 的调用。
// rea decompile_all
// name: L2CA_ConfigInd
// address: 0x4e81b8
// body: available
// range: 0x4e81b8-0x4e8333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e82dc to 0x23ad90 L2CA_PutMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e8310 to 0x23e160 L2CA_FreePrimitive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void L2CA_ConfigInd(long param_1,undefined1 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar5 = (undefined8 *)CsrPmemAlloc(0x50);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  *(undefined2 *)puVar5 = 0x5fb;
  uVar3 = *(undefined2 *)(param_1 + 0x42);
  *(undefined2 *)((long)puVar5 + 4) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)((long)puVar5 + 2) = uVar3;
  *(undefined1 *)((long)puVar5 + 10) = param_2;
  uVar3 = CIDME_RegistrationContext(param_1);
  uVar1 = *param_3;
  *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 0x44);
  *(undefined2 *)((long)puVar5 + 6) = uVar3;
  *(ushort *)(puVar5 + 2) = uVar1;
  uVar1 = param_3[2];
  uVar9 = *(undefined8 *)(param_3 + 4);
  uVar8 = *(undefined8 *)(param_3 + 0xc);
  uVar7 = *(undefined8 *)(param_3 + 0x10);
  uVar2 = param_3[0x14];
  uVar6 = *(undefined8 *)(param_3 + 0x18);
  *(ushort *)((long)puVar5 + 0x12) = param_3[1];
  *(char *)((long)puVar5 + 0x14) = (char)uVar1;
  uVar1 = *param_3;
  *(ushort *)(puVar5 + 9) = param_3[0x1c];
  puVar5[3] = uVar9;
  puVar5[5] = uVar8;
  puVar5[6] = uVar7;
  *(char *)(puVar5 + 7) = (char)uVar2;
  puVar5[8] = uVar6;
  if ((uVar1 & 1) == 0) {
    *(undefined2 *)(puVar5 + 4) = *(undefined2 *)(param_1 + 0x16);
  }
  else {
    *(ushort *)(puVar5 + 4) = param_3[8];
  }
  uVar3 = 0xffff;
  if ((uVar1 >> 1 & 1) != 0) {
    uVar3 = SIG_FlushToH2L(param_3[9]);
  }
  uVar1 = *param_3;
  *(undefined2 *)((long)puVar5 + 0x22) = uVar3;
  if ((uVar1 >> 4 & 1) == 0) {
    *(undefined1 *)(puVar5 + 7) = 1;
  }
  if ((*(char **)(param_3 + 0x10) == (char *)0x0) || (**(char **)(param_3 + 0x10) == '\0')) {
    *(undefined1 *)(puVar5 + 7) = 0;
    iVar4 = L2CAUTO_HandleL2ca(*(undefined2 *)(param_1 + 0x10),0,0,0,puVar5);
  }
  else {
    iVar4 = L2CAUTO_HandleL2ca(*(undefined2 *)(param_1 + 0x10),0,0,0,puVar5);
  }
  if (iVar4 == 0) {
    L2CA_PutMessage(*(undefined2 *)((long)puVar5 + 2),5,puVar5);
    return;
  }
  L2CA_FreePrimitive(puVar5);
  return;
}

