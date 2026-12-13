// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu 的调用。
// rea decompile_all
// name: CsrBtGattAttPrepareWriteCfmHandler
// address: 0x57bcf4
// body: available
// range: 0x57bcf4-0x57bf1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttPrepareWriteCfmHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  bool bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  long lVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  undefined1 auStack_2 [2];
  
  lVar14 = *(long *)(param_1 + 0x18);
  lVar11 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindCid,lVar14 + 4);
  if ((lVar11 != 0) && (*(long *)(lVar11 + 0x18) != 0)) {
    sVar9 = CsrBtGattValidateBtConnIdByMtu
                      (param_1,*(undefined4 *)(lVar11 + 0x14),*(undefined4 *)(lVar11 + 0x10),
                       auStack_2);
    cVar8 = CsrBtGattCheckSecurity(param_1,*(undefined2 *)(lVar14 + 10),lVar11);
    if ((cVar8 == '\0') && (sVar9 != 0)) {
      bVar7 = *(char *)(lVar11 + 0x20) == '\x04';
      if (*(short *)(lVar14 + 10) == 0) {
        if (bVar7) {
          attlib_execute_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar14 + 4),0,0);
          return;
        }
        lVar15 = *(long *)(lVar11 + 0x18);
        uVar3 = *(ushort *)(lVar11 + 0x32);
        lVar17 = *(long *)(lVar15 + 0x10);
        lVar2 = lVar17 + (ulong)uVar3 * 0x10;
        uVar1 = (uint)*(ushort *)(lVar11 + 0x30) + (uint)*(ushort *)(lVar14 + 0xc);
        uVar4 = *(ushort *)(lVar2 + 4);
        if ((uVar1 <= uVar4) &&
           ((lVar18 = *(long *)(lVar2 + 8), *(short *)(lVar15 + 0xc) != -1 ||
            (iVar10 = memcmp((void *)(lVar18 + (ulong)*(ushort *)(lVar11 + 0x30)),
                             *(void **)(lVar14 + 0x10),(ulong)*(ushort *)(lVar14 + 0xc)),
            iVar10 == 0)))) {
          *(short *)(lVar11 + 0x30) = (short)uVar1;
          uVar16 = (uint)uVar4;
          if ((uVar1 & 0xffff) <= uVar16 && uVar16 != (uVar1 & 0xffff)) {
            CsrBtGattGetAttPrepareWriteSend
                      (lVar11,(uVar1 & 0xffff) + (uint)*(ushort *)(lVar2 + 2),sVar9,uVar16,lVar18);
            return;
          }
          uVar4 = *(ushort *)(lVar15 + 0xe);
          *(ushort *)(lVar11 + 0x32) = uVar3 + 1;
          if (uVar4 < (ushort)(uVar3 + 1) || uVar4 == (ushort)(uVar3 + 1)) {
            *(undefined8 *)(lVar11 + 0x40) = 0;
            attlib_execute_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar14 + 4),1,0);
            return;
          }
          lVar2 = (ulong)(ushort)(uVar3 + 1) * 0x10;
          lVar14 = lVar17 + lVar2;
          *(undefined2 *)(lVar11 + 0x22) = *(undefined2 *)(lVar17 + lVar2);
          *(undefined2 *)(lVar11 + 0x30) = 0;
          uVar13 = *(undefined8 *)(lVar14 + 8);
          uVar5 = *(undefined2 *)(lVar14 + 4);
          uVar6 = *(undefined2 *)(lVar14 + 2);
          *(code **)(lVar11 + 0x48) = CsrBtGattPrepareWriteSecurityHandler;
          CsrBtGattGetAttPrepareWriteSend(lVar11,uVar6,sVar9,uVar5,uVar13);
          return;
        }
        uVar12 = 6;
        *(undefined8 *)(lVar11 + 0x40) = 0;
      }
      else {
        if (!bVar7) {
          CsrBtGattWriteCfmSend(*(undefined8 *)(lVar11 + 0x18),*(short *)(lVar14 + 10),0x2d);
        }
        if (*(int *)(lVar11 + 0x30) == 0) {
          CsrBtGattQueueRestoreHandler(param_1,lVar11);
          return;
        }
        *(undefined8 *)(lVar11 + 0x40) = 0;
        uVar12 = 4;
      }
      *(undefined1 *)(lVar11 + 0x20) = uVar12;
      attlib_execute_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar14 + 4),0,0);
    }
  }
  return;
}

