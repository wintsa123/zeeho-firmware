// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattGetAttUuid 的调用。
// rea decompile_all
// name: FUN_0058761c
// address: 0x58761c
// body: available
// range: 0x58761c-0x587807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0058761c(ulong param_1,long param_2,short param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined2 local_32;
  undefined2 local_30 [2];
  undefined4 local_2c;
  undefined1 local_28;
  ulong local_20;
  ulong local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  undefined2 local_2;
  
  if (param_3 != 0) {
    lVar1 = param_1 + 0x70;
    lVar3 = CsrCmnListSearch(lVar1,CsrBtGattConnInstFindConnectedCid,param_2 + 0x52);
    if (lVar3 != 0) {
      uVar2 = *(uint *)(lVar3 + 0x58);
      lVar6 = *(long *)(param_2 + 0x18);
      if (uVar2 == 0) {
        plVar5 = *(long **)(param_1 + 0x70);
        if (plVar5 != (long *)0x0) {
          do {
            if (((((short)plVar5[2] == 1) && ((short)plVar5[10] == *(short *)(lVar3 + 0x50))) &&
                (lVar4 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,
                                          (long)plVar5 + 0x2c), lVar4 != 0)) &&
               ((*(uint *)(lVar4 + 0x70) >> 5 & 1) != 0)) {
              local_60 = *(undefined8 *)(lVar6 + 0x10);
              uStack_58 = *(undefined8 *)(lVar6 + 0x18);
              local_50 = *(undefined1 *)(lVar6 + 0x20);
              CsrBtGattGetAttUuid(&local_60,&local_20,&local_32);
              local_28 = 1;
              local_30[0] = *(undefined2 *)(lVar3 + 0x50);
              local_2c = *(undefined4 *)(lVar3 + 0x58);
              CsrCmnListIterate(lVar1,CsrBtGattConnInstUpdateServiceHandle,local_30);
              attlib_read_by_type_req
                        (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar3 + 0x50),
                         *(undefined2 *)(lVar6 + 0xc),*(undefined2 *)(lVar6 + 0xe),local_32,
                         &local_20,0);
              return;
            }
            plVar5 = (long *)*plVar5;
          } while (plVar5 != (long *)0x0);
        }
      }
      else if (uVar2 >> 0x10 != 0) {
        plVar5 = *(long **)(param_1 + 0x48);
        while( true ) {
          if (plVar5 == (long *)0x0) {
            *(short *)(param_2 + 0x22) = (short)(uVar2 >> 0x10);
            local_20 = CONCAT62(local_20._2_6_,*(undefined2 *)(lVar3 + 0x50));
            local_20 = local_20 & 0xffffffff;
            local_18 = local_18 & 0xffffffffffffff00;
            CsrCmnListIterate(lVar1,CsrBtGattConnInstUpdateServiceHandle,&local_20);
            local_10 = *(undefined8 *)(lVar3 + 0x14);
            local_8 = *(undefined4 *)(lVar3 + 0x1c);
            local_4 = 1;
            local_2 = 0xffff;
            local_20 = param_1;
            local_18 = lVar3;
            CsrCmnListIterate(param_1 + 0x48,CsrBtGattServiceChangedIndSendHandler,&local_20);
            CsrBtGattWriteServiceChangedHandler(param_2,0);
            return;
          }
          if ((*(uint *)(plVar5 + 0xe) >> 5 & 1) != 0) break;
          plVar5 = (long *)*plVar5;
        }
      }
    }
  }
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}

