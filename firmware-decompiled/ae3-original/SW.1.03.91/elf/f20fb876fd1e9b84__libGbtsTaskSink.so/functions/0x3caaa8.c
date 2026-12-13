// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtUtilSdrGetServiceUuid32AndResult 的调用。
// rea decompile_all
// name: CsrBtSppSdcSelectServiceHandler
// address: 0x3caaa8
// body: available
// range: 0x3caaa8-0x3cadc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppSdcSelectServiceHandler
               (undefined2 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ushort param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  size_t __n;
  bool bVar3;
  char cVar4;
  ushort *puVar5;
  long lVar6;
  undefined2 *puVar7;
  void *__dest;
  undefined8 uVar8;
  ulong uVar9;
  ushort uVar10;
  uint uVar11;
  byte bVar12;
  uint local_2c;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [2];
  undefined1 auStack_1c [2];
  ushort local_1a;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined8 local_8;
  
  local_18 = 0;
  local_8 = CsrPmemAlloc(0x10);
  *(undefined8 *)(param_1 + 0x68) = param_2;
  uVar11 = (uint)param_5;
  if (uVar11 != 0) {
    uVar10 = 0;
    bVar3 = false;
    local_2c = 0;
    bVar12 = 0;
    do {
      cVar4 = CsrBtUtilSdrGetServiceUuid32AndResult
                        (param_6,bVar12,&local_18,auStack_20,auStack_1e,auStack_1c);
      if ((cVar4 != '\0') ||
         (cVar4 = CsrBtUtilSdrGetServiceUuid128AndResult
                            (param_6,bVar12,&local_8,auStack_20,auStack_1e,auStack_1c),
         cVar4 != '\0')) {
        if (local_18 != 0x1101) {
          puVar5 = (ushort *)CsrPmemAlloc(2);
          *puVar5 = uVar10;
          CsrBtUtilRfcConSetServiceHandleIndexList(param_1,param_2,puVar5,1);
          break;
        }
        local_14 = 0;
        cVar4 = CsrBtUtilSdrGetServiceHandle(param_6,bVar12,&local_14);
        if (cVar4 == '\x01') {
          if (*(long *)(param_1 + 0x38) == 0) {
            uVar8 = CsrPmemAlloc(uVar11 * 0x38);
            *(undefined8 *)(param_1 + 0x38) = uVar8;
          }
          lVar6 = *(long *)(param_1 + 0x34);
          if (lVar6 == 0) {
            param_1[0x30] = param_5;
            lVar6 = CsrPmemAlloc(uVar11 * 8);
            *(long *)(param_1 + 0x34) = lVar6;
          }
          uVar9 = (ulong)local_2c;
          *(ushort *)(lVar6 + uVar9 * 8) = uVar10;
          cVar4 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid
                            (param_6,bVar12,0x100,&local_10,&local_1a);
          if (cVar4 == '\x01') {
            if (0x32 < local_1a) {
              local_1a = 0x32;
            }
            lVar6 = uVar9 * 0x38;
            puVar1 = (undefined8 *)(*(long *)(param_1 + 0x38) + lVar6);
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            *(undefined2 *)(puVar1 + 6) = 0;
            memcpy((void *)(*(long *)(param_1 + 0x38) + lVar6),local_10,(ulong)local_1a);
            CsrUtf8StrTruncate(*(long *)(param_1 + 0x38) + lVar6,local_1a);
          }
          else {
            *(undefined1 *)(*(long *)(param_1 + 0x38) + uVar9 * 0x38) = 0;
          }
          lVar6 = *(long *)(param_1 + 0x38);
          *(undefined4 *)(*(long *)(param_1 + 0x34) + uVar9 * 8 + 4) = local_14;
          *(undefined4 *)(lVar6 + uVar9 * 0x38 + 0x34) = local_14;
          local_2c = local_2c + 1 & 0xffff;
          bVar3 = true;
        }
      }
      bVar12 = bVar12 + 1;
      uVar10 = (ushort)bVar12;
    } while (uVar10 < param_5);
    if (bVar3) {
      uVar10 = param_1[0x30];
      puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
      uVar2 = param_1[2];
      __n = ((ulong)((uint)uVar10 * 7) & 0x1fff) << 3;
      *puVar7 = 0x8008;
      puVar7[1] = uVar2;
      __dest = (void *)CsrPmemAlloc(__n);
      *(void **)(puVar7 + 4) = __dest;
      memcpy(__dest,*(void **)(param_1 + 0x38),__n);
      uVar2 = *param_1;
      puVar7[8] = param_1[0x30];
      CsrBtSppMessagePut(uVar2,puVar7);
      CsrPmemFree(*(undefined8 *)(param_1 + 0x38));
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
  }
  CsrPmemFree(local_8);
  return;
}

