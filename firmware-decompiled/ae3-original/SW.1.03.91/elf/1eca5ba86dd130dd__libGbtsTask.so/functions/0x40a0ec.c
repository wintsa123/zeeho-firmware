// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: cancelServiceManagerMsg
// address: 0x40a0ec
// body: available
// range: 0x40a0ec-0x40a3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cancelServiceManagerMsg
              (long param_1,ushort param_2,ushort param_3,undefined8 param_4,char param_5,
              ushort param_6,undefined1 *param_7,ushort *param_8)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  undefined8 local_28;
  short local_1a;
  ushort *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *param_7 = 0xff;
  iVar3 = 0;
  local_10 = 0;
  local_28 = param_4;
LAB_0040a184:
  cVar2 = CsrMessageQueuePop(param_1 + 0x1e0,&local_1a,&local_18);
  puVar1 = local_18;
  if (cVar2 == '\0') {
    *(undefined8 *)(param_1 + 0x1e0) = local_10;
    return iVar3;
  }
  if (((iVar3 != 0) || (local_1a != 0x104)) || (*local_18 != param_2)) goto LAB_0040a17c;
  switch(param_2) {
  case 0x101:
    if (((local_18[1] == param_3) && ((char)local_18[2] == param_5)) &&
       (cVar2 = CsrBtBdAddrEq(local_18 + 0xe,&local_28), cVar2 != '\0')) {
      iVar3 = 1;
      *param_8 = puVar1[0x12];
      CsrPmemFree(local_18);
      goto LAB_0040a184;
    }
    break;
  default:
    CsrMessageQueuePush(&local_10,0x104);
    goto LAB_0040a184;
  case 0x107:
    if ((local_18[1] == param_3) && ((char)local_18[2] == param_5)) {
      cVar2 = CsrBtBdAddrEq(local_18 + 0xc,&local_28);
joined_r0x0040a2b4:
      if (cVar2 != '\0') goto LAB_0040a2b8;
    }
    break;
  case 0x109:
    if (((local_18[1] == param_3) && (local_18[6] == param_6)) &&
       (cVar2 = CsrBtBdAddrEq(local_18 + 2,&local_28), cVar2 != '\0')) {
      iVar3 = 1;
      CsrPmemFree(*(undefined8 *)(puVar1 + 0xc));
      CsrPmemFree(local_18);
      goto LAB_0040a184;
    }
    break;
  case 0x10f:
    local_8 = CsrBtBdAddrFromEtherAddr(local_18 + 4);
    cVar2 = CsrBtBdAddrEq(&local_8,&local_28);
    if (cVar2 == '\0') {
      CsrMessageQueuePush(&local_10,local_1a,local_18);
    }
    else {
LAB_0040a2b8:
      iVar3 = 1;
      CsrPmemFree(local_18);
    }
    goto LAB_0040a184;
  case 0x115:
  case 0x116:
  case 0x117:
    if ((local_18[1] == param_3) && (cVar2 = CsrBtBdAddrEq(local_18 + 2,&local_28), cVar2 != '\0'))
    {
LAB_0040a23c:
      iVar3 = 1;
      CsrPmemFree(*(undefined8 *)(puVar1 + 8));
      CsrPmemFree(local_18);
      goto LAB_0040a184;
    }
    break;
  case 0x118:
    if (local_18[1] == param_3) {
      cVar2 = CsrBtBdAddrEq(local_18 + 2,&local_28);
      goto joined_r0x0040a2b4;
    }
    break;
  case 0x119:
  case 0x11a:
  case 0x11b:
    if ((local_18[1] == param_3) && (cVar2 = CsrBtBdAddrEq(local_18 + 4,&local_28), cVar2 != '\0'))
    {
      *param_7 = (char)puVar1[2];
      goto LAB_0040a23c;
    }
    break;
  case 0x124:
    goto switchD_0040a208_caseD_124;
  }
LAB_0040a17c:
  CsrMessageQueuePush(&local_10,local_1a,local_18);
  goto LAB_0040a184;
switchD_0040a208_caseD_124:
  iVar3 = 1;
  CsrPmemFree(local_18);
  goto LAB_0040a184;
}

