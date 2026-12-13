// 功能：功能未能确认；可见对 CsrPmemAlloc、CIDME_RegistrationContext 的调用。
// rea decompile_all
// name: L2CA_ConfigCfm
// address: 0x4e8334
// body: available
// range: 0x4e8334-0x4e84db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e846c to 0x23ad90 L2CA_PutMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e84c0 to 0x23e160 L2CA_FreePrimitive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void L2CA_ConfigCfm(long param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar6 = (undefined8 *)CsrPmemAlloc(0x50);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  puVar6[8] = 0;
  puVar6[9] = 0;
  *(undefined2 *)puVar6 = 0x5fc;
  uVar4 = *(undefined2 *)(param_1 + 0x42);
  *(undefined2 *)((long)puVar6 + 4) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)((long)puVar6 + 2) = uVar4;
  *(int *)((long)puVar6 + 0xc) = param_2;
  uVar4 = CIDME_RegistrationContext(param_1);
  *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(param_1 + 0x44);
  *(undefined2 *)((long)puVar6 + 6) = uVar4;
  uVar1 = param_3[1];
  uVar7 = *(undefined8 *)(param_3 + 4);
  uVar2 = param_3[2];
  uVar10 = *(undefined8 *)(param_3 + 0xc);
  uVar9 = *(undefined8 *)(param_3 + 0x10);
  *(ushort *)(puVar6 + 2) = *param_3;
  *(ushort *)((long)puVar6 + 0x12) = uVar1;
  uVar3 = param_3[0x14];
  uVar8 = *(undefined8 *)(param_3 + 0x18);
  puVar6[3] = uVar7;
  uVar1 = param_3[0x1c];
  *(char *)((long)puVar6 + 0x14) = (char)uVar2;
  puVar6[5] = uVar10;
  puVar6[6] = uVar9;
  *(char *)(puVar6 + 7) = (char)uVar3;
  puVar6[8] = uVar8;
  *(ushort *)(puVar6 + 9) = uVar1;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x14);
  }
  else {
    uVar1 = param_3[8];
  }
  uVar2 = *param_3;
  *(ushort *)(puVar6 + 4) = uVar1;
  if ((uVar2 >> 1 & 1) == 0) {
    uVar4 = SIG_FlushToH2L(*(undefined2 *)(param_1 + 0x18));
  }
  else {
    uVar4 = SIG_FlushToH2L(param_3[9]);
  }
  uVar1 = *param_3;
  *(undefined2 *)((long)puVar6 + 0x22) = uVar4;
  if ((uVar1 >> 6 & 1) == 0) {
    *(undefined2 *)(puVar6 + 9) = 0;
  }
  if ((uVar1 >> 4 & 1) == 0) {
    *(undefined1 *)(puVar6 + 7) = 1;
  }
  if ((*(char **)(param_3 + 0x10) == (char *)0x0) || (**(char **)(param_3 + 0x10) == '\0')) {
    *(undefined1 *)(puVar6 + 7) = 0;
  }
  if ((uVar1 >> 5 & 1) == 0) {
    iVar5 = L2CAUTO_HandleL2ca(*(undefined2 *)(param_1 + 0x10),0,0,0,puVar6);
  }
  else {
    *(undefined2 *)((long)puVar6 + 0x22) = 0;
    *(ushort *)(puVar6 + 2) = *(ushort *)(puVar6 + 2) & 0xfff9;
    CsrPmemFree(puVar6[5]);
    puVar6[5] = 0;
    iVar5 = L2CAUTO_HandleL2ca(*(undefined2 *)(param_1 + 0x10),0,0,0,puVar6);
  }
  if (iVar5 == 0) {
    L2CA_PutMessage(*(undefined2 *)((long)puVar6 + 2),5,puVar6);
    return;
  }
  L2CA_FreePrimitive(puVar6);
  return;
}

