// 功能：功能未能确认；可见对 L2CA_RegisterFixedCidCfm、CsrPmemAlloc 的调用。
// rea decompile_all
// name: MCB_RegisterFixedCid
// address: 0x4e0900
// body: available
// range: 0x4e0900-0x4e0a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e09f8 to 0x23a180 L2CA_RegisterFixedCidCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e0a10 to 0x23a180 L2CA_RegisterFixedCidCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e0a2c to 0x23a180 L2CA_RegisterFixedCidCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MCB_RegisterFixedCid(long param_1)

{
  undefined8 uVar1;
  short sVar2;
  short sVar3;
  undefined8 *puVar4;
  
  sVar2 = *(short *)(param_1 + 4);
  if (0x3c < (ushort)(sVar2 - 3U)) {
    L2CA_RegisterFixedCidCfm(*(undefined2 *)(param_1 + 2),sVar2,0x816);
    return;
  }
  if (DAT_00736640 == (undefined8 *)0x0) {
LAB_004e095c:
    puVar4 = (undefined8 *)CsrPmemAlloc(0x50);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    if (puVar4 == (undefined8 *)0x0) {
      L2CA_RegisterFixedCidCfm(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),0x805);
      return;
    }
    *(undefined2 *)((long)puVar4 + 10) = *(undefined2 *)(param_1 + 4);
    *puVar4 = DAT_00736640;
    DAT_00736640 = puVar4;
  }
  else {
    sVar3 = *(short *)((long)DAT_00736640 + 10);
    puVar4 = DAT_00736640;
    while (sVar3 != sVar2) {
      puVar4 = (undefined8 *)*puVar4;
      if (puVar4 == (undefined8 *)0x0) goto LAB_004e095c;
      sVar3 = *(short *)((long)puVar4 + 10);
    }
  }
  *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_1 + 2);
  L2CA_FreeConfigPtrs(puVar4 + 2);
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar4[2] = *(undefined8 *)(param_1 + 8);
  puVar4[3] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  puVar4[4] = *(undefined8 *)(param_1 + 0x18);
  puVar4[5] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  puVar4[6] = *(undefined8 *)(param_1 + 0x28);
  puVar4[7] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x40);
  puVar4[8] = *(undefined8 *)(param_1 + 0x38);
  puVar4[9] = uVar1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  L2CA_RegisterFixedCidCfm(*(undefined2 *)(puVar4 + 1),*(undefined2 *)((long)puVar4 + 10),0);
  return;
}

