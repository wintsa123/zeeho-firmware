// 功能：功能未能确认；可见对 CsrPmemFree、CsrPmemAlloc 的调用。
// rea decompile_all
// name: dm_sm_update_device_link_key
// address: 0x4c315c
// body: available
// range: 0x4c315c-0x4c326b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c3234 to 0x241800 dm_sm_remove_device (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_update_device_link_key(undefined8 param_1,long param_2,byte param_3)

{
  short sVar1;
  long lVar2;
  undefined2 *puVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)param_3;
  if (param_2 == 0) {
    lVar2 = FUN_004c2ca0(param_1,1);
    uVar6 = 0xfe;
    uVar5 = 0xfe;
    if (*(long *)(lVar2 + 0x20) == 0) goto LAB_004c325c;
    CsrPmemFree();
  }
  else {
    lVar2 = FUN_004c2ca0(param_1,1);
    psVar4 = *(short **)(lVar2 + 0x20);
    uVar6 = uVar5;
    if (psVar4 == (short *)0x0) {
LAB_004c325c:
      CsrPmemFree(0);
      uVar5 = uVar6;
    }
    else {
      sVar1 = *psVar4;
      CsrPmemFree(psVar4);
      uVar6 = (uint)param_3;
      if ((uVar6 == 6) && (sVar1 != 0xfe)) {
        uVar6 = (uint)(byte)sVar1;
      }
      else {
      }
    }
    if ((uVar6 == 0) || (uVar6 - 3 < 6)) {
      puVar3 = (undefined2 *)CsrPmemAlloc(0x12);
      *puVar3 = (short)uVar6;
      CsrBtMemCpyPack(puVar3 + 1,param_2,8);
      *(undefined2 **)(lVar2 + 0x20) = puVar3;
      *(ushort *)(lVar2 + 0x1c) = *(ushort *)(lVar2 + 0x1c) | 1;
      goto joined_r0x004c3214;
    }
  }
  *(undefined8 *)(lVar2 + 0x20) = 0;
joined_r0x004c3214:
  if (uVar5 == 0xfe) {
    dm_sm_remove_device(param_1,1);
    return;
  }
  return;
}

