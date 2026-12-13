// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu 的调用。
// rea decompile_all
// name: CsrBtGattAttReadCfmHandler
// address: 0x57b24c
// body: available
// range: 0x57b24c-0x57b48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttReadCfmHandler(long param_1)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  void *__src;
  undefined8 uVar6;
  undefined2 *puVar7;
  short *psVar8;
  undefined1 auStack_12 [2];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar7 = *(undefined2 **)(param_1 + 0x18);
  lVar4 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindCid,puVar7 + 2);
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
    uVar3 = CsrBtGattValidateBtConnIdByMtu
                      (param_1,*(undefined4 *)(lVar4 + 0x14),*(undefined4 *)(lVar4 + 0x10),
                       auStack_12);
    cVar2 = CsrBtGattCheckSecurity(param_1,puVar7[3],lVar4);
    if ((cVar2 == '\0') && ((uVar3 & 0xffff) != 0)) {
      if (*(char *)(lVar4 + 0x20) != '\x04') {
        psVar8 = *(short **)(lVar4 + 0x18);
        if (*psVar8 != 0x10) {
          if (*psVar8 != 0x11) {
            CsrStateEventExceptionWithInfo
                      ("ATT_READ_CFM received with invalid request type ",0x12,*puVar7,0,
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                       ,0x6a2);
            return;
          }
          if (puVar7[3] == 0) {
            uVar6 = 0x2e;
            if ((int)((uVar3 & 0xffff) - 1) <= (int)(uint)(ushort)puVar7[4]) {
              pvVar5 = (void *)CsrPmemAlloc(0x205);
              pvVar5 = memset(pvVar5,0,0x205);
              uVar1 = puVar7[4];
              __src = *(void **)(puVar7 + 8);
              *(ushort *)(lVar4 + 0x30) = uVar1;
              *(void **)(lVar4 + 0x28) = pvVar5;
              memcpy(pvVar5,__src,(ulong)uVar1);
              attlib_read_blob_req
                        (CSR_BT_GATT_IFACEQUEUE,puVar7[2],*(undefined2 *)(lVar4 + 0x22),
                         *(undefined2 *)(lVar4 + 0x30),0);
              return;
            }
          }
          else {
            uVar6 = 0x2d;
          }
          CsrBtGattReadCfmHandler(psVar8,puVar7[3],uVar6,puVar7[4],puVar7 + 8);
          CsrBtGattQueueRestoreHandler(param_1,lVar4);
          return;
        }
        if (puVar7[3] == 0) {
          if ((uint)*(ushort *)(lVar4 + 0x30) + (uint)(ushort)puVar7[4] == 0x14) {
            memcpy((void *)(*(long *)(lVar4 + 0x28) + (ulong)*(ushort *)(lVar4 + 0x30)),
                   *(void **)(puVar7 + 8),(ulong)(ushort)puVar7[4]);
            CsrBtGattFindInclServicesIndSend
                      (lVar4,*(undefined2 *)(lVar4 + 0x22),0x14,*(undefined8 *)(lVar4 + 0x28));
          }
        }
        if (*(ushort *)(lVar4 + 0x22) < (ushort)psVar8[7]) {
          local_c = 0;
          local_10 = 0x2802;
          local_8 = 0;
          local_4 = 0;
          attlib_read_by_type_req
                    (CSR_BT_GATT_IFACEQUEUE,puVar7[2],*(ushort *)(lVar4 + 0x22) + 1,psVar8[7],1,
                     &local_10,0);
          CsrPmemFree(*(undefined8 *)(lVar4 + 0x28));
          *(undefined8 *)(lVar4 + 0x28) = 0;
          *(undefined2 *)(lVar4 + 0x22) = 0;
          return;
        }
        if (*(char *)(lVar4 + 0x20) == '\x03') {
          CsrBtGattStdBtConnIdCfmSend
                    (0xffff8018,*(undefined4 *)(lVar4 + 0x14),0,0x2e,*(undefined4 *)(lVar4 + 0x10));
        }
        else {
          CsrBtGattStdBtConnIdCfmSend
                    (0xffff8018,*(undefined4 *)(lVar4 + 0x14),10,0x2d,*(undefined4 *)(lVar4 + 0x10))
          ;
        }
      }
      CsrBtGattQueueRestoreHandler(param_1,lVar4);
    }
  }
  return;
}

