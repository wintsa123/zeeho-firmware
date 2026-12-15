// 功能：功能未能确认；可见对 CsrBtBdAddrEq、dm_hci_park_mode 的调用。
// rea decompile_all
// name: CsrBtCmDmHciModeChangeFromActive
// address: 0x3ef084
// body: available
// range: 0x3ef084-0x3ef263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciModeChangeFromActive(long param_1,undefined8 param_2,char param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  undefined8 local_18 [2];
  undefined8 local_8;
  
  plVar3 = *(long **)(param_1 + 0x650);
  bVar4 = 0xff;
  uVar7 = *(undefined8 *)(param_1 + 0x70);
  uVar5 = *(undefined2 *)(param_1 + 0x78);
  uVar6 = *(undefined2 *)(param_1 + 0x7a);
  local_18[0] = param_2;
  local_8 = param_2;
  if (plVar3 != (long *)0x0) {
    do {
      if ((plVar3[3] != 0) && (cVar1 = CsrBtBdAddrEq(&local_8,plVar3[3] + 0x10), cVar1 != '\0')) {
        lVar2 = plVar3[3];
        if (*(byte *)(lVar2 + 0x158) <= bVar4) {
          uVar7 = *(undefined8 *)(lVar2 + 0x148);
          uVar5 = *(undefined2 *)(lVar2 + 0x150);
          uVar6 = *(undefined2 *)(lVar2 + 0x152);
          bVar4 = *(byte *)(lVar2 + 0x158);
        }
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  plVar3 = *(long **)(param_1 + 0x680);
  if (plVar3 != (long *)0x0) {
    do {
      if ((plVar3[3] != 0) && (cVar1 = CsrBtBdAddrEq(&local_8,plVar3[3] + 0x50), cVar1 != '\0')) {
        lVar2 = plVar3[3];
        if (*(byte *)(lVar2 + 0x7f) <= bVar4) {
          uVar7 = *(undefined8 *)(lVar2 + 0x66);
          uVar5 = *(undefined2 *)(lVar2 + 0x70);
          uVar6 = *(undefined2 *)(lVar2 + 0x72);
          bVar4 = *(byte *)(lVar2 + 0x7f);
        }
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  lVar2 = param_1 + 0x6d4;
  do {
    if ((((*(int *)(lVar2 + -4) == 0x22) || (*(int *)(lVar2 + -4) == 0x25)) &&
        (cVar1 = CsrBtBdAddrEq(&local_8,lVar2), cVar1 != '\0')) &&
       (*(byte *)(lVar2 + 0x27) <= bVar4)) {
      uVar7 = *(undefined8 *)(lVar2 + 0xe);
      uVar5 = *(undefined2 *)(lVar2 + 0x18);
      uVar6 = *(undefined2 *)(lVar2 + 0x1a);
      bVar4 = *(byte *)(lVar2 + 0x27);
    }
    lVar2 = lVar2 + 0x30;
  } while (lVar2 != param_1 + 0x854);
  if (param_3 != '\x02') {
    dm_hci_park_mode(local_18,uVar5,uVar6,0);
    return;
  }
  if (*(char *)(param_1 + 0x131) == '\0') {
    FUN_003ee200(param_1,uVar7,local_18[0]);
    return;
  }
  FUN_003ee200(param_1,*(undefined8 *)(param_1 + 0x128),local_18[0]);
  *(undefined1 *)(param_1 + 0x131) = 0;
  return;
}

