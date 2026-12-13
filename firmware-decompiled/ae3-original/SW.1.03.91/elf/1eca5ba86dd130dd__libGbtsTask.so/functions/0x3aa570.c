// 功能：功能未能确认；可见对 sendCodecSupport、CsrBtHfSendIndicatorsUpdateCfm 的调用。
// rea decompile_all
// name: SendConfirmMessage
// address: 0x3aa570
// body: available
// range: 0x3aa570-0x3aa7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SendConfirmMessage(long param_1,undefined2 param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  switch(*(undefined4 *)(lVar1 + 0xa0)) {
  case 1:
    uVar3 = 0x8021;
    break;
  case 2:
    uVar3 = 0x801f;
    break;
  case 3:
    if (*(int *)(lVar1 + 0x20) != 0) {
      return 1;
    }
    if (*(char *)(lVar1 + 8) != '\x04') {
      return 1;
    }
    *(undefined4 *)(lVar1 + 0x24) = 2;
    if (*(short *)(lVar1 + 0xae) == 0) {
      *(undefined2 *)(lVar1 + 0xae) = 0x96;
    }
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    if (((*(uint *)(lVar1 + 0x7c) >> 9 & 1) != 0) && ((*(uint *)(param_1 + 0x60) >> 7 & 1) != 0)) {
      *(undefined4 *)(lVar1 + 0x20) = 1;
      sendCodecSupport();
      return 1;
    }
    goto LAB_003aa6c0;
  default:
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    return 0;
  case 5:
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    CsrBtHfSendIndicatorsUpdateCfm();
    return 1;
  case 6:
    uVar3 = 0x8018;
    break;
  case 8:
  case 0xb:
    uVar3 = 0x8027;
    break;
  case 9:
    if (*(char *)(lVar1 + 0xed) == '\0') {
      uVar3 = 0x8017;
      break;
    }
    uVar2 = *(uint *)(param_1 + 0x54);
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    goto joined_r0x003aa718;
  case 10:
    if (*(char *)(lVar1 + 0xed) == '\0') {
      uVar3 = 0x8016;
      break;
    }
    uVar2 = *(uint *)(param_1 + 0x54);
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    if ((((uVar2 >> 6 & 1) == 0) && ((*(uint *)(lVar1 + 0x7c) & 0x81) != 0)) &&
       ((*(uint *)(lVar1 + 0x8c) & 0x42) != 0)) goto LAB_003aa7c4;
joined_r0x003aa718:
    if (((uVar2 >> 7 & 1) != 0) || ((*(uint *)(lVar1 + 0x7c) >> 8 & 1) == 0)) {
      *(undefined1 *)(lVar1 + 0xed) = 0;
      CsrBtHfLpStart(param_1,1);
      return 1;
    }
LAB_003aa7c4:
    CsrBtHfSendHfHouseCleaning();
    return 1;
  case 0xc:
    uVar3 = 0x8014;
    break;
  case 0xd:
    uVar3 = 0x8012;
    break;
  case 0xe:
    CsrBtHfSendHfCurrentOperatorSelectionCfm(param_1,0);
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    return 1;
  case 0xf:
  case 0x15:
    goto switchD_003aa5cc_caseD_f;
  case 0x10:
    uVar3 = 0x8015;
    if (*(char *)(lVar1 + 0xed) != '\0') {
      *(undefined1 *)(lVar1 + 0xed) = 0;
      *(undefined4 *)(lVar1 + 0xa0) = 0;
      CsrBtHfLpStart(param_1,1,0x8015);
      return 1;
    }
    break;
  case 0x11:
    uVar3 = 0x801a;
    break;
  case 0x12:
    CsrBtHfSendBtInputCfm(param_1,0);
    goto switchD_003aa5cc_caseD_f;
  case 0x13:
    uVar3 = 0x8024;
    break;
  case 0x14:
    uVar3 = 0x8025;
    break;
  case 0x16:
  case 0x17:
  case 0x18:
    uVar3 = 0x8023;
    break;
  case 0x19:
    uVar3 = 0x8019;
    break;
  case 0x1a:
    uVar3 = 0x801e;
    break;
  case 0x1b:
    uVar3 = 0x8030;
    break;
  case 0x1c:
    *(undefined4 *)(lVar1 + 0xa0) = 0;
  case 0x1e:
    CsrBtHfAcceptIncomingSco(param_1,param_2);
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    return 1;
  case 0x1d:
    *(undefined4 *)(lVar1 + 0xa0) = 0;
    if (*(int *)(lVar1 + 0x20) != 1) {
      return 1;
    }
    if (*(char *)(lVar1 + 8) != '\x04') {
      return 1;
    }
LAB_003aa6c0:
    *(undefined4 *)(lVar1 + 0x20) = 2;
    sendCindSupport();
    return 1;
  case 0x22:
    uVar3 = 0x8033;
    break;
  case 0x23:
    uVar3 = 0x8029;
  }
  *(undefined4 *)(lVar1 + 0xa0) = 0;
  CsrBtHfSendHfGeneralCfmMsg(param_1,param_2,uVar3);
  return 1;
switchD_003aa5cc_caseD_f:
  *(undefined4 *)(lVar1 + 0xa0) = 0;
  return 1;
}

