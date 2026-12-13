// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrPmemFree 的调用。
// rea decompile_all
// name: FUN_0041551c
// address: 0x41551c
// body: available
// range: 0x41551c-0x415777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0041551c(long param_1,long param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  long local_10;
  long local_8;
  
  if ((*(byte *)(param_2 + 0x18) >> 4 & 1) != 0) {
    puVar3 = (undefined8 *)CsrPmemAlloc(0x10);
    puVar7 = *(undefined8 **)(param_2 + 8);
    iVar5 = 7;
    *puVar3 = 0;
    puVar3[1] = param_1;
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)(param_2 + 8);
LAB_00415750:
      *puVar7 = puVar3;
      return 1;
    }
    do {
      if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
        if (iVar5 != 0) goto LAB_00415750;
        break;
      }
      iVar5 = iVar5 + -1;
      puVar7 = (undefined8 *)*puVar7;
    } while (iVar5 != 0);
    CsrPmemFree();
    return 0;
  }
  if (*(char *)(param_1 + 0x30) != '\x01') {
    L2CA_DataWriteReqEx(*(undefined2 *)(param_2 + 0x10),0,param_1,0);
    *(short *)(param_2 + 0x4e) = *(short *)(param_2 + 0x4e) + 1;
    return 1;
  }
  CsrMblkIncRefcount(*(undefined8 *)(param_1 + 0x48),1);
  if ((*(short *)(param_1 + 0x3e) == bnep_local_addr) &&
     (*(short *)(param_1 + 0x40) == DAT_00736452)) {
    bVar2 = *(short *)(param_1 + 0x42) != DAT_00736454;
    local_8 = (ulong)local_8._1_7_ << 8;
    uVar4 = CsrMblkMallocCreateMeta(&local_10,(bVar2 + '\x01') * '\x06' + '\x03',&local_8,1);
    local_8 = local_10;
    uVar6 = 0;
    if (*(short *)(param_1 + 0x50) != 0) {
      uVar6 = 0x80;
    }
    if (!bVar2) {
      CsrBtWriteUint8Val(&local_8,uVar6 | 4);
      CsrBtWriteBnepAddr(&local_8,param_1 + 0x38);
      goto LAB_00415640;
    }
  }
  else {
    local_8 = (ulong)local_8._1_7_ << 8;
    uVar4 = CsrMblkMallocCreateMeta(&local_10,0xf,&local_8,1);
    local_8 = local_10;
    uVar6 = 0;
    if (*(short *)(param_1 + 0x50) != 0) {
      uVar6 = 0x80;
    }
  }
  CsrBtWriteUint8Val(&local_8,uVar6);
  CsrBtWriteBnepAddr(&local_8,param_1 + 0x38);
  CsrBtWriteBnepAddr(&local_8,param_1 + 0x3e);
LAB_00415640:
  CsrBtWriteUint16Val(&local_8,*(undefined2 *)(param_1 + 0x36));
  uVar4 = CsrMblkJoinChain(uVar4,*(undefined8 *)(param_1 + 0x48));
  L2CA_DataWriteReqEx(*(undefined2 *)(param_2 + 0x10),0,uVar4,0);
  *(short *)(param_2 + 0x4e) = *(short *)(param_2 + 0x4e) + 1;
  if (*(char *)(param_2 + 0x4c) == '\0') {
    uVar1 = *(ushort *)(param_2 + 0x4a);
    uVar6 = *(ushort *)(param_2 + 0x48) + 1 & 3;
    *(long *)(param_2 + (long)(int)(uint)*(ushort *)(param_2 + 0x48) * 8 + 0x28) = param_1;
    *(short *)(param_2 + 0x48) = (short)uVar6;
    if (uVar1 == uVar6) {
      *(undefined1 *)(param_2 + 0x4c) = 1;
    }
  }
  else {
    CsrMblkDestroy(*(undefined8 *)(param_1 + 0x48));
    CsrPmemFree(param_1);
  }
  return 1;
}

