// 功能：功能未能确认；可见对 CsrMblkGetLength、CsrMblkMap 的调用。
// rea decompile_all
// name: SIGH_SignalPresend
// address: 0x4e1850
// body: available
// range: 0x4e1850-0x4e1a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e193c to 0x23eb50 CH_DataTxSignalCallback (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SIGH_SignalPresend(long param_1,long param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  
  plVar8 = *(long **)(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0x18) = 0;
  if (plVar8 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  else {
    lVar9 = plVar8[2];
    lVar10 = *plVar8;
    uVar2 = CsrMblkGetLength(lVar9);
    lVar3 = CsrMblkMap(lVar9,0,uVar2);
    *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)((long)plVar8 + 0x1c);
    switch((char)plVar8[1]) {
    case '\x02':
    case '\x04':
    case '\x06':
    case '\b':
    case '\n':
    case '\x12':
      if (*(char *)(lVar3 + 1) == '\0') {
        plVar5 = *(long **)(param_1 + 0x48);
        cVar1 = *(char *)(param_1 + 0x19) + '\x01';
        if (cVar1 == '\0') {
          cVar1 = '\x01';
        }
        *(char *)(param_1 + 0x19) = cVar1;
        for (; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
          while (*(char *)((long)plVar5 + 9) == cVar1) {
            cVar1 = cVar1 + '\x01';
            if (cVar1 == '\0') {
              *(undefined1 *)(param_1 + 0x19) = 1;
              cVar1 = '\x01';
              break;
            }
            *(char *)(param_1 + 0x19) = cVar1;
            plVar5 = (long *)*plVar5;
            if (plVar5 == (long *)0x0) goto LAB_004e1a30;
          }
        }
LAB_004e1a30:
        *(char *)((long)plVar8 + 9) = cVar1;
        *(char *)(lVar3 + 1) = cVar1;
      }
      puVar7 = *(undefined8 **)(param_1 + 0x48);
      if (*(undefined8 **)(param_1 + 0x48) == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)(param_1 + 0x48);
      }
      else {
        while ((undefined8 *)*puVar7 != (undefined8 *)0x0) {
          puVar7 = (undefined8 *)*puVar7;
        }
      }
      *puVar7 = plVar8;
      *plVar8 = 0;
      CsrMblkIncRefcount(lVar9,1);
      timer_start(plVar8 + 3,10000000 << (ulong)(1 - *(byte *)((long)plVar8 + 10) & 0x1f),
                  FUN_004e1a7c,*(undefined1 *)((long)plVar8 + 9),param_1);
      break;
    default:
      CsrPmemFree(plVar8);
    }
    lVar4 = CsrMblkJoinChain(0,lVar9);
    uVar2 = CsrMblkGetLength();
    CsrMblkUnmap(lVar9,lVar3);
    *(long *)(param_1 + 0x40) = lVar10;
    if (lVar4 != 0) {
      *(long *)(param_2 + 0x18) = lVar4;
      *(undefined2 *)(param_2 + 0x24) = 0;
      cVar1 = dm_acl_is_ble(param_1 + -0x70);
      uVar6 = 5;
      if (cVar1 == '\0') {
        uVar6 = 1;
      }
      CH_DataAddHeader(param_2,uVar6,uVar2,0,0);
    }
    if (lVar10 != 0) {
      CH_DataTxSignalCallback(param_1);
      return;
    }
  }
  return;
}

