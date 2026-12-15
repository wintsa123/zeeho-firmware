// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtCmSetEventMaskReqSend 的调用。
// rea decompile_all
// name: CsrBtGattSdsRestoreHandler
// address: 0x582cd4
// body: available
// range: 0x582cd4-0x582e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattSdsRestoreHandler(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar4 = CsrCmnListSearch(param_1 + 0x98,CsrBtGattSdpInstFindState);
  if (lVar4 == 0) {
    CsrBtCmSetEventMaskReqSend(CSR_BT_GATT_IFACEQUEUE,0x7001,1);
    CsrBtGattQueueRestoreHandler(param_1,param_2);
  }
  else {
    if (*(int *)(lVar4 + 0x14) == 0) {
      if (*(char *)(lVar4 + 0x19) == '\x02') {
        puVar5 = (undefined8 *)CsrPmemAlloc(0x28);
        uVar7 = 0x28;
        lVar10 = 0x1f;
        lVar9 = 0x1e;
        lVar11 = 0x1c;
        lVar12 = 0x1b;
        lVar8 = 8;
        *puVar5 = 0x190335010009;
      }
      else {
        puVar5 = (undefined8 *)CsrPmemAlloc(0x36);
        uVar7 = 0x36;
        lVar10 = 0x2d;
        lVar9 = 0x2c;
        lVar11 = 0x2a;
        lVar12 = 0x29;
        *puVar5 = 0x1c1135010009;
        puVar5[1] = 0;
        lVar8 = 0x16;
        *(undefined8 *)((long)puVar5 + 0xe) = 0;
      }
      uVar6 = 0;
      if (*(char *)(lVar4 + 0x19) != '\0') {
        do {
          lVar1 = (long)(int)uVar6;
          iVar2 = uVar6 + 6;
          uVar6 = uVar6 + 1 & 0xffff;
          *(undefined1 *)((long)puVar5 + (long)iVar2) = *(undefined1 *)(lVar4 + lVar1 + 0x1a);
        } while (uVar6 < *(byte *)(lVar4 + 0x19));
      }
      puVar3 = (undefined8 *)((long)puVar5 + lVar8);
      *puVar3 = 0x1906351335040009;
      puVar3[1] = 0x1909351f00090001;
      puVar3[2] = 0x90000090700;
      puVar3[3] = 0x210190335050009;
      *(undefined1 *)((long)puVar5 + lVar12) = *(undefined1 *)(lVar4 + 0x11);
      *(char *)((long)puVar5 + lVar11) = (char)*(undefined2 *)(lVar4 + 0x10);
      *(undefined1 *)((long)puVar5 + lVar9) = *(undefined1 *)(lVar4 + 0x13);
      *(char *)((long)puVar5 + lVar10) = (char)*(undefined2 *)(lVar4 + 0x12);
      CsrBtCmSdsRegisterReqExtSend(CSR_BT_GATT_IFACEQUEUE,puVar5,uVar7,0);
    }
    else {
      CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_GATT_IFACEQUEUE,*(int *)(lVar4 + 0x14),0);
    }
    *(undefined1 *)(lVar4 + 0x18) = 4;
  }
  return;
}

