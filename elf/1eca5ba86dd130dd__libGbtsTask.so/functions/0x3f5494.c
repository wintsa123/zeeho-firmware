// 功能：功能未能确认；可见对 CsrBtBdAddrEq、returnAclConnectionElement 的调用。
// rea decompile_all
// name: FUN_003f5494
// address: 0x3f5494
// body: available
// range: 0x3f5494-0x3f577b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f5494(long param_1,undefined8 param_2)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  long lVar10;
  undefined8 local_18 [2];
  long local_8;
  
  plVar5 = *(long **)(param_1 + 0x650);
  local_18[0] = param_2;
  if (plVar5 == (long *)0x0) {
    lVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar6 = 0xffff;
    bVar2 = true;
  }
  else {
    uVar6 = 0xffff;
    lVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    bVar2 = true;
LAB_003f54e8:
    do {
      lVar4 = plVar5[3];
      if ((((lVar4 != 0) && (*(int *)(lVar4 + 0x24) == 0xc)) &&
          (cVar3 = CsrBtBdAddrEq(local_18,lVar4 + 0x10), cVar3 != '\0')) &&
         (lVar4 = plVar5[3], *(char *)(lVar4 + 0x28) == '\x02')) {
        if (*(char *)(lVar4 + 0x162) != '\x01') {
          plVar5 = (long *)*plVar5;
          bVar2 = false;
          if (plVar5 == (long *)0x0) break;
          goto LAB_003f54e8;
        }
        uVar7 = *(ushort *)(lVar4 + 0x15c);
        if (uVar6 <= *(ushort *)(lVar4 + 0x15c)) {
          uVar7 = uVar6;
        }
        uVar6 = uVar7;
        uVar7 = *(ushort *)(lVar4 + 0x15e);
        if ((uVar7 <= uVar8) || (uVar7 == 0xffff)) {
          uVar7 = uVar8;
        }
        uVar8 = uVar7;
        uVar7 = *(ushort *)(lVar4 + 0x160);
        if ((uVar7 <= uVar9) || (uVar7 == 0xffff)) {
          uVar7 = uVar9;
        }
        uVar9 = uVar7;
        lVar10 = lVar4 + 0x10;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  plVar5 = *(long **)(param_1 + 0x680);
  if (plVar5 != (long *)0x0) {
    uVar7 = uVar6;
LAB_003f5550:
    do {
      lVar4 = plVar5[3];
      uVar6 = uVar7;
      if ((((lVar4 != 0) && (*(int *)(lVar4 + 4) == 0x19)) &&
          (cVar3 = CsrBtBdAddrEq(local_18,lVar4 + 0x50), cVar3 != '\0')) &&
         (lVar4 = plVar5[3], *(char *)(lVar4 + 100) == '\x02')) {
        if (*(char *)(lVar4 + 0x7e) != '\x01') {
          plVar5 = (long *)*plVar5;
          bVar2 = false;
          if (plVar5 == (long *)0x0) break;
          goto LAB_003f5550;
        }
        lVar10 = lVar4 + 0x50;
        uVar6 = *(ushort *)(lVar4 + 0x78);
        if (uVar7 <= *(ushort *)(lVar4 + 0x78)) {
          uVar6 = uVar7;
        }
        uVar7 = *(ushort *)(lVar4 + 0x7a);
        if (*(ushort *)(lVar4 + 0x7a) <= uVar8) {
          uVar7 = uVar8;
        }
        uVar1 = *(ushort *)(lVar4 + 0x7c);
        if (*(ushort *)(lVar4 + 0x7c) <= uVar9) {
          uVar1 = uVar9;
        }
        uVar8 = uVar7;
        uVar9 = uVar1;
      }
      plVar5 = (long *)*plVar5;
      uVar7 = uVar6;
    } while (plVar5 != (long *)0x0);
  }
  lVar4 = param_1 + 0x6d4;
  do {
    if (((*(int *)(lVar4 + -4) == 0x25) && (cVar3 = CsrBtBdAddrEq(local_18,lVar4), cVar3 != '\0'))
       && (*(char *)(lVar4 + 10) == '\x02')) {
      if (*(char *)(lVar4 + 0x26) == '\x01') {
        if (*(ushort *)(lVar4 + 0x20) <= uVar6) {
          uVar6 = *(ushort *)(lVar4 + 0x20);
        }
        if (uVar8 <= *(ushort *)(lVar4 + 0x22)) {
          uVar8 = *(ushort *)(lVar4 + 0x22);
        }
        lVar10 = lVar4;
        if (uVar9 <= *(ushort *)(lVar4 + 0x24)) {
          uVar9 = *(ushort *)(lVar4 + 0x24);
        }
      }
      else {
        bVar2 = false;
      }
    }
    lVar4 = lVar4 + 0x30;
  } while (lVar4 != param_1 + 0x854);
  returnAclConnectionElement(param_1,local_18[0],&local_8);
  if (((local_8 == 0) || (*(char *)(local_8 + 0x7a) == '\0')) && ((uVar6 != 0xffff && (bVar2)))) {
    dm_hci_sniff_sub_rate(lVar10,uVar6,uVar8,uVar9,0);
    return;
  }
  dm_hci_sniff_sub_rate(local_18,0,0,0,0);
  return;
}

