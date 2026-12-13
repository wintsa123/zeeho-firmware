// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: CsrBtCmEirRemoveServiceRecord
// address: 0x3f0358
// body: available
// range: 0x3f0358-0x3f057b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f0438 to 0x243fa0 CsrGeneralWarningWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f04d4 to 0x239130 CsrBtCmEirUpdateManufacturerDataReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmEirRemoveServiceRecord(long param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  ushort *puVar7;
  long lVar8;
  void *__dest;
  uint uVar9;
  short sVar10;
  long lVar11;
  ulong __n;
  
  lVar11 = *(long *)(param_1 + 0x118);
  if (lVar11 == 0) {
    return;
  }
  uVar3 = *(ushort *)(lVar11 + 0x10);
  puVar7 = *(ushort **)(lVar11 + 8);
  puVar2 = (ushort *)((long)puVar7 + (ulong)uVar3);
  if (puVar7 < puVar2) {
    uVar4 = (uint)*(byte *)((long)puVar7 + 3) << 8 | (uint)(byte)puVar7[2] << 0x10 |
            (uint)(byte)puVar7[1] | (uint)*(byte *)((long)puVar7 + 5) << 0x18;
    puVar1 = puVar7;
    while( true ) {
      if (param_2 == uVar4) {
        uVar6 = *puVar1;
        uVar4 = (uint)uVar6;
        if (uVar4 < uVar3) {
          uVar9 = uVar3 & 0x3f;
          if ((uVar3 & 0x3f) == 0) {
            uVar9 = 0x40;
          }
          uVar5 = uVar3 - uVar4;
          if (uVar4 < uVar9) {
            sVar10 = (short)uVar5;
            uVar4 = (uVar5 & 0xffff) - ((int)puVar1 - (int)puVar7);
            uVar9 = uVar4 & 0xffff;
            if (uVar9 != 0) {
              lVar8 = 0;
              do {
                *(undefined1 *)((long)puVar1 + lVar8) =
                     *(undefined1 *)((long)puVar1 + lVar8 + (ulong)uVar6);
                lVar8 = lVar8 + 1;
              } while ((uint)lVar8 <= uVar9 && (uVar4 & 0xffff) != (uint)lVar8);
              sVar10 = *(short *)(lVar11 + 0x10) - uVar6;
            }
          }
          else {
            uVar4 = uVar5 + 0x3f;
            if (-1 < (int)uVar5) {
              uVar4 = uVar5;
            }
            __n = (long)puVar1 - (long)puVar7 & 0xffff;
            __dest = (void *)CsrPmemAlloc((long)(int)(((uint)((uVar5 & 0x3f) != 0) +
                                                      ((int)uVar4 >> 6)) * 0x40));
            memcpy(__dest,*(void **)(lVar11 + 8),__n);
            memcpy((void *)((long)__dest + __n),(void *)((long)puVar1 + (ulong)uVar6),
                   (long)puVar7 + (((ulong)uVar3 - (ulong)uVar6) - (long)puVar1) & 0xffff);
            CsrPmemFree(*(undefined8 *)(lVar11 + 8));
            *(void **)(lVar11 + 8) = __dest;
            sVar10 = *(short *)(lVar11 + 0x10) - uVar6;
          }
          *(short *)(lVar11 + 0x10) = sVar10;
        }
        else {
          CsrPmemFree();
          *(undefined8 *)(lVar11 + 8) = 0;
          *(undefined2 *)(lVar11 + 0x10) = 0;
        }
        CsrBtCmEirUpdateManufacturerDataReqSend(CSR_BT_CM_IFACEQUEUE,0,0,0);
        return;
      }
      puVar1 = (ushort *)((long)puVar1 + (long)(int)(uint)*puVar1);
      if (puVar2 <= puVar1) break;
      uVar4 = (uint)*(byte *)((long)puVar1 + 3) << 8 | (uint)(byte)puVar1[2] << 0x10 |
              (uint)(byte)puVar1[1] | (uint)*(byte *)((long)puVar1 + 5) << 0x18;
    }
  }
  CsrGeneralWarningWithInfo
            (&DAT_005e3b68,0x104,0,"Service record not found",
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_dm_extended_inquiry_response.c"
             ,0x250);
  return;
}

