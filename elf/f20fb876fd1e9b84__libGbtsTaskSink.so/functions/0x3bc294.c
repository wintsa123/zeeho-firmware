// 功能：功能未能确认；可见对 CsrBtUtilSdrGetServiceUuid32AndResult、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtHfRfcSdcConResultHandler
// address: 0x3bc294
// body: available
// range: 0x3bc294-0x3bc54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfRfcSdcConResultHandler
               (long *param_1,undefined1 param_2,undefined4 param_3,undefined8 param_4,
               undefined2 param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  short in_stack_00000000;
  short in_stack_00000008;
  long in_stack_00000010;
  undefined8 local_28 [2];
  short local_12;
  undefined1 auStack_10 [2];
  undefined1 auStack_e [2];
  int local_c;
  undefined8 local_8;
  
  local_c = 0;
  lVar7 = *param_1;
  local_28[0] = param_4;
  if ((((in_stack_00000000 != 0 || in_stack_00000008 != 0xc) || (in_stack_00000010 == 0)) ||
      (cVar4 = CsrBtUtilSdrGetServiceUuid32AndResult
                         (in_stack_00000010,0,&local_c,&local_12,auStack_10,auStack_e),
      cVar4 == '\0')) || (local_12 != 0)) {
LAB_003bc328:
    cVar4 = '\0';
  }
  else if (local_c == 0x111f) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = '\x02';
    if (local_c != 0x1112) goto LAB_003bc328;
  }
  lVar6 = *(long *)(lVar7 + 0x30);
  if ((uint)*(byte *)(lVar7 + 0x5a) + (uint)*(byte *)(lVar7 + 0x5b) != 0) {
    uVar8 = 0;
    do {
      while( true ) {
        lVar3 = (ulong)(byte)uVar8 * 0x120;
        local_8 = *(undefined8 *)(lVar6 + lVar3 + 0x18);
        cVar5 = CsrBtBdAddrEq(&local_8,local_28);
        lVar6 = *(long *)(lVar7 + 0x30);
        if ((cVar5 != '\0') && (lVar2 = lVar6 + lVar3, *(char *)(lVar2 + 200) != '\0')) break;
LAB_003bc39c:
        uVar1 = uVar8 + 1;
        uVar8 = uVar1 & 0xff;
        if ((uint)*(byte *)(lVar7 + 0x5a) + (uint)*(byte *)(lVar7 + 0x5b) <= (uVar1 & 0xff))
        goto LAB_003bc454;
      }
      if (cVar4 != '\0') {
        if (*(char *)(lVar2 + 0x13) == cVar4) {
          *(uint *)(lVar7 + 0x40) = uVar8;
        }
        else {
          *(undefined1 *)(lVar2 + 200) = 0;
          *(undefined1 *)(*(long *)(lVar7 + 0x30) + lVar3 + 0xc9) = 0;
          *(undefined1 *)(*(long *)(lVar7 + 0x30) + lVar3 + 8) = 0;
          CsrBtHfSetAddrInvalid(*(long *)(lVar7 + 0x30) + lVar3 + 0x18);
          *(undefined1 *)(*(long *)(lVar7 + 0x30) + lVar3 + 0x10) = 0xff;
          lVar6 = *(long *)(lVar7 + 0x30);
        }
        goto LAB_003bc39c;
      }
      if (*(char *)(lVar2 + 0x11) == *(char *)((long)param_1 + 0x11)) goto LAB_003bc39c;
      *(undefined1 *)(lVar2 + 200) = 0;
      *(undefined1 *)(*(long *)(lVar7 + 0x30) + lVar3 + 0xc9) = 0;
      *(undefined1 *)(*(long *)(lVar7 + 0x30) + lVar3 + 8) = 0;
      CsrBtHfSetAddrInvalid(*(long *)(lVar7 + 0x30) + lVar3 + 0x18);
      uVar8 = uVar8 + 1 & 0xff;
      lVar6 = *(long *)(lVar7 + 0x30);
    } while (uVar8 < (uint)*(byte *)(lVar7 + 0x5a) + (uint)*(byte *)(lVar7 + 0x5b));
  }
LAB_003bc454:
  lVar6 = lVar6 + (ulong)*(uint *)(lVar7 + 0x40) * 0x120;
  if (in_stack_00000000 != 0 || in_stack_00000008 != 0xc) {
    if (*(char *)(lVar6 + 0x8a) != '\0') goto LAB_003bc47c;
    cVar4 = *(char *)(lVar6 + 0xc9);
  }
  else {
    cVar4 = *(char *)(lVar6 + 0xc9);
    *(undefined1 *)(lVar6 + 0x10) = param_2;
  }
  if (cVar4 == '\x01') {
    *(undefined4 *)(lVar6 + 0xc) = param_3;
    *(undefined2 *)(*(long *)(lVar6 + 0x98) + 0x20) = param_5;
    *(undefined1 *)(lVar6 + 0x8a) = 1;
    *(undefined4 *)(lVar6 + 0x24) = 1;
    *(undefined1 *)(lVar6 + 0x12) = 0;
    CsrBtCmLogicalChannelTypeReq_struct(2,local_28[0]);
    CsrBtCmMsgTransport();
    if ((*(uint *)(lVar7 + 0x54) >> 0x10 & 1) == 0) {
      *(undefined1 *)(lVar6 + 8) = 4;
    }
    else {
      *(undefined1 *)(lVar6 + 8) = 2;
    }
  }
LAB_003bc47c:
  CsrBtHfSdcResultHandler(lVar6,in_stack_00000010,local_28[0],in_stack_00000000,in_stack_00000008);
  return;
}

