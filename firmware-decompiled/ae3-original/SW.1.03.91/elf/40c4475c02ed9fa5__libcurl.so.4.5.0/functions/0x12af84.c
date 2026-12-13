// 功能：功能未能确认；可见对 sendto、time 的调用。
// rea decompile_all
// name: FUN_0012af84
// address: 0x12af84
// body: available
// range: 0x12af84-0x12b287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012af84(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  ssize_t sVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_88;
  undefined1 auStack_80 [128];
  
  lVar9 = **(long **)(param_1 + 4);
  switch(param_2) {
  case 4:
  case 6:
    if (param_2 == 4) {
      sVar2 = CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x58) + 2),
                       *(undefined1 *)(*(long *)(param_1 + 0x58) + 3));
      if ((*(short *)(param_1 + 0x10) != sVar2) &&
         ((*(short *)(param_1 + 0x10) != 0 || (sVar2 != -1)))) {
        iVar3 = param_1[7];
        param_1[7] = iVar3 + 1;
        if ((int)param_1[9] < iVar3 + 1) {
          FUN_00113d60(lVar9,"tftp_tx: giving up waiting for block %d ack");
          return 0x37;
        }
        sVar6 = sendto(param_1[6],*(void **)(param_1 + 0x5a),(long)(param_1[0x54] + 4),0x4000,
                       (sockaddr *)(param_1 + 0x32),param_1[0x52]);
        if (-1 < sVar6) {
          return 0;
        }
        break;
      }
      time((time_t *)(param_1 + 0xe));
      sVar2 = *(short *)(param_1 + 0x10) + 1;
    }
    else {
      sVar2 = 1;
    }
    *(short *)(param_1 + 0x10) = sVar2;
    param_1[7] = 0;
    **(undefined1 **)(param_1 + 0x5a) = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x5a) + 1) = 3;
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    *(char *)(*(long *)(param_1 + 0x5a) + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(*(long *)(param_1 + 0x5a) + 3) = (char)uVar1;
    if ((1 < *(ushort *)(param_1 + 0x10)) && ((int)param_1[0x54] < (int)param_1[0x55])) {
LAB_0012b0f0:
      *param_1 = 3;
      return 0;
    }
    lVar7 = **(long **)(param_1 + 4);
    param_1[0x54] = 0;
    *(long *)(lVar7 + 0x1e0) = *(long *)(param_1 + 0x5a) + 4;
    do {
      iVar3 = FUN_00120604(*(undefined8 *)(param_1 + 4),(long)(int)(param_1[0x55] - param_1[0x54]),
                           &local_88);
      if (iVar3 != 0) {
        return iVar3;
      }
      lVar8 = **(long **)(param_1 + 4);
      iVar3 = param_1[0x54] + (int)local_88;
      lVar7 = *(long *)(lVar8 + 0x1e0);
      param_1[0x54] = iVar3;
      *(long *)(lVar8 + 0x1e0) = lVar7 + local_88;
    } while ((iVar3 < (int)param_1[0x55]) && (local_88 != 0));
    sVar6 = sendto(param_1[6],*(void **)(param_1 + 0x5a),(long)(iVar3 + 4),0x4000,
                   (sockaddr *)(param_1 + 0x32),param_1[0x52]);
    if (-1 < sVar6) {
      *(long *)(lVar9 + 0x108) = (long)(int)param_1[0x54] + *(long *)(lVar9 + 0x108);
      FUN_0010c4d8(lVar9);
      return 0;
    }
    break;
  case 5:
    *param_1 = 3;
    **(undefined1 **)(param_1 + 0x5a) = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x5a) + 1) = 5;
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    *(char *)(*(long *)(param_1 + 0x5a) + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(*(long *)(param_1 + 0x5a) + 3) = (char)uVar1;
    sendto(param_1[6],*(void **)(param_1 + 0x5a),4,0x4000,(sockaddr *)(param_1 + 0x32),param_1[0x52]
          );
    *param_1 = 3;
    return 0;
  case 7:
    iVar3 = param_1[7];
    param_1[7] = iVar3 + 1;
    if ((int)param_1[9] < iVar3 + 1) {
      param_1[2] = 0xffffff9d;
      goto LAB_0012b0f0;
    }
    sVar6 = sendto(param_1[6],*(void **)(param_1 + 0x5a),(long)(param_1[0x54] + 4),0x4000,
                   (sockaddr *)(param_1 + 0x32),param_1[0x52]);
    if (-1 < sVar6) {
      FUN_0010c4d8(lVar9,*(undefined8 *)(lVar9 + 0x108));
      return 0;
    }
    break;
  default:
    FUN_00113d60(lVar9,"tftp_tx: internal error, event: %i",param_2);
    return 0;
  }
  piVar4 = __errno_location();
  uVar5 = FUN_00129e20(*piVar4,auStack_80,0x80);
  FUN_00113d60(lVar9,"%s",uVar5);
  return 0x37;
}

