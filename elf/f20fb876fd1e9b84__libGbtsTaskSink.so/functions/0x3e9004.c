// 功能：功能未能确认；可见对 CsrCmnListIterateAllowRemove、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtSdGattDbServiceChanged
// address: 0x3e9004
// body: available
// range: 0x3e9004-0x3e919f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdGattDbServiceChanged(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  void *__s;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  byte bVar7;
  undefined8 *puVar8;
  long lVar9;
  byte local_10 [4];
  undefined8 local_c;
  
  lVar9 = *(long *)(param_2 + 0xd0);
  CsrCmnListIterateAllowRemove(lVar9,&LAB_003e72fc,*param_1);
  uVar2 = *(uint *)(lVar9 + 0x38);
  if (uVar2 == 0) {
    bVar7 = 0xff;
    puVar8 = (undefined8 *)0x0;
  }
  else {
    bVar7 = (byte)uVar2;
    __s = (void *)CsrPmemAlloc((ulong)bVar7 * 0x11);
    puVar8 = memset(__s,0,(ulong)bVar7 * 0x11);
    plVar6 = *(long **)(lVar9 + 0x28);
    if ((uVar2 & 0xff) != 0) {
      puVar4 = puVar8;
      do {
        uVar5 = plVar6[3];
        *puVar4 = plVar6[2];
        puVar4[1] = uVar5;
        puVar1 = (undefined8 *)((long)puVar4 + 0x11);
        *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(plVar6 + 4);
        plVar6 = (long *)*plVar6;
        puVar4 = puVar1;
      } while (puVar1 != (undefined8 *)((long)puVar8 + ((ulong)(byte)(bVar7 - 1) + 1) * 0x11));
    }
  }
  if ((param_2 == param_1[3]) && ((byte)(*(char *)((long)param_1 + 10) - 0xdU) < 2)) {
    if ((byte)(*(char *)(param_2 + 0xd8) - 1U) < 3) {
      uVar5 = CsrBtGattCancelReq_struct
                        (*(undefined4 *)((long)param_1 + 0x104),*(undefined4 *)(param_2 + 0xbc));
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
    }
    CsrBtSdGattDbCloseSearch(param_1,0xc,0xf);
  }
  else {
    FUN_003e8ac8(param_2,0xc,0xf);
  }
  local_c = *(undefined8 *)(param_2 + 0x10);
  local_10[0] = (byte)(*(uint *)(param_2 + 0x20) >> 0xb) & 1;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  *puVar3 = 0x12;
  puVar3[1] = 0xffff;
  *(undefined8 **)(puVar3 + 8) = puVar8;
  *(byte *)(puVar3 + 0xc) = bVar7;
  tbdaddr_copy(puVar3 + 2,local_10);
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar3);
  return;
}

