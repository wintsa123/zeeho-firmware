// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrPmemFree 的调用。
// rea decompile_all
// name: FUN_004e1824
// address: 0x4e1824
// body: available
// range: 0x4e1824-0x4e194f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e194c to 0x23ad90 L2CA_PutMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004e1824(long param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  puVar6 = (undefined8 *)CsrPmemAlloc(0x68);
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
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  puVar6[0xc] = 0;
  *(undefined2 *)puVar6 = 0x541;
  uVar2 = *(undefined2 *)(param_1 + 0x1c);
  uVar3 = *(undefined2 *)(param_1 + 0x1e);
  *(undefined2 *)((long)puVar6 + 2) = *(undefined2 *)(param_1 + 10);
  *(undefined2 *)(puVar6 + 1) = uVar2;
  *(undefined2 *)((long)puVar6 + 6) = uVar3;
  *(undefined8 *)((long)puVar6 + 0xc) = *(undefined8 *)(param_1 + 0x14);
  uVar2 = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)((long)puVar6 + 0x14) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)((long)puVar6 + 4) = uVar2;
  *(undefined4 *)(puVar6 + 3) = param_2;
  if ((param_3 != (undefined8 *)0x0) &&
     (puVar7 = (undefined8 *)*param_3, puVar7 != (undefined8 *)0x0)) {
    uVar1 = puVar7[1];
    puVar6[4] = *puVar7;
    puVar6[5] = uVar1;
    uVar1 = puVar7[3];
    puVar6[6] = puVar7[2];
    puVar6[7] = uVar1;
    uVar1 = puVar7[5];
    puVar6[8] = puVar7[4];
    puVar6[9] = uVar1;
    uVar1 = puVar7[7];
    puVar6[10] = puVar7[6];
    puVar6[0xb] = uVar1;
    CsrPmemFree(*param_3);
    uVar4 = *(ushort *)(puVar6 + 4);
    *param_3 = 0;
    if ((uVar4 & 1) == 0) {
      *(undefined2 *)(puVar6 + 6) = 0x3fd;
    }
    if ((uVar4 >> 1 & 1) == 0) {
      uVar4 = *(ushort *)(param_1 + 0x20);
      *(undefined2 *)((long)puVar6 + 0x32) = 0xffff;
      uVar5 = *(ushort *)(param_1 + 8);
      *(uint *)(puVar6 + 0xc) = (uint)uVar4;
      goto joined_r0x004e1930;
    }
  }
  uVar5 = *(ushort *)(param_1 + 8);
  *(uint *)(puVar6 + 0xc) = (uint)*(ushort *)(param_1 + 0x20);
joined_r0x004e1930:
  if ((uVar5 >> 0xc & 1) == 0) {
    L2CA_PutMessage(*(undefined2 *)(param_1 + 10),5,puVar6);
    return;
  }
  CsrPmemFree(*(undefined8 *)(param_1 + 0x68));
  *(undefined8 **)(param_1 + 0x68) = puVar6;
  return;
}

