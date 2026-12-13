// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_005856f8
// address: 0x5856f8
// body: available
// range: 0x5856f8-0x585857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x585824 to 0x245ee0 CsrBtGattQueueRestoreHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005856f8(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_2 + 0x18);
  lVar2 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,lVar9 + 4);
  if (lVar2 == 0) {
    CsrStateEventExceptionWithInfo
              ("appElement not found",0x131,0,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x91a);
  }
  else {
    uVar5 = 1;
    if (*(ushort *)(lVar9 + 8) != 0) {
      if (*(ushort *)(param_1 + 0x124) < *(ushort *)(lVar9 + 8)) {
LAB_00585828:
        uVar5 = 0x13;
      }
      else {
        uVar5 = 0x10;
        if ((*(ushort *)(lVar2 + 0x90) & 0xf00) == 0) {
          uVar7 = 0;
          uVar8 = *(uint *)(lVar2 + 0x58);
          do {
            while( true ) {
              lVar6 = uVar7 * 0xc;
              lVar3 = CsrCmnListSearch(lVar2 + 0x48,CsrBtGattWhiteListFindAddr,
                                       *(long *)(lVar9 + 0x10) + lVar6);
              if (lVar3 != 0) break;
              if (*(ushort *)(param_1 + 0x124) <= uVar8) goto LAB_00585828;
              lVar3 = CsrCmnListElementAddFirst(lVar2 + 0x48,0x20);
              uVar1 = (int)uVar7 + 1;
              lVar4 = *(long *)(lVar9 + 0x10);
              uVar7 = (ulong)(ushort)uVar1;
              *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(lVar4 + lVar6);
              *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(lVar4 + lVar6 + 8);
              uVar8 = uVar8 + 1;
              if ((uint)*(ushort *)(lVar9 + 8) <= (uVar1 & 0xffff)) goto LAB_005857f4;
            }
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)(ushort)uVar1;
          } while ((uVar1 & 0xffff) < (uint)*(ushort *)(lVar9 + 8));
LAB_005857f4:
          uVar5 = 0;
        }
      }
    }
    CsrBtGattStdCfmSend(0xffff802b,*(undefined4 *)(lVar9 + 4),uVar5,0x2e);
  }
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}

