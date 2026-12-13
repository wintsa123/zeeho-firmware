// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetAddr、CsrCmnListElementAddFirst 的调用。
// rea decompile_all
// name: CsrBtMapcAddNotiReqHandler
// address: 0x379cdc
// body: available
// range: 0x379cdc-0x379ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtMapcAddNotiReqHandler(long param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  lVar6 = CsrCmnListSearchOffsetAddr(param_1 + 0x98,0x10,param_2 + 4);
  if (lVar6 == 0) {
    lVar6 = CsrCmnListElementAddFirst(param_1 + 0x98,0x68);
    puVar10 = (undefined8 *)(lVar6 + 0x18);
    *puVar10 = 0;
    *(undefined8 *)(lVar6 + 0x20) = 0;
    *(undefined8 *)(lVar6 + 0x28) = 0;
    *(undefined8 *)(lVar6 + 0x30) = 0;
    *(undefined8 *)(lVar6 + 0x38) = 0;
    *(undefined1 *)(lVar6 + 0x40) = 0xff;
    *(undefined1 *)(lVar6 + 0x5d) = 0xff;
    *(undefined8 *)(lVar6 + 0x60) = 0;
    *(undefined8 *)(lVar6 + 0x48) = 0;
    *(undefined4 *)(lVar6 + 0x58) = 0;
    *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(param_2 + 4);
    *(undefined1 *)(lVar6 + 0x5c) = 0;
    uVar4 = *(ushort *)(param_2 + 0x12);
    *(undefined2 *)(lVar6 + 0x52) = *(undefined2 *)(param_2 + 0x14);
    *(long *)(lVar6 + 0x60) = param_1;
    *(ushort *)(lVar6 + 0x50) = uVar4 & 0xfffe;
  }
  else {
    puVar10 = (undefined8 *)(lVar6 + 0x18);
  }
  lVar7 = CsrCmnListSearchOffsetUint8(puVar10,0x10,*(undefined1 *)(param_2 + 0xc));
  if (lVar7 != 0) {
    return 0;
  }
  lVar7 = CsrCmnListElementAddFirst(puVar10,0x18);
  *(undefined1 *)(lVar7 + 0x10) = *(undefined1 *)(param_2 + 0xc);
  uVar2 = *(undefined2 *)(param_2 + 0xe);
  uVar3 = *(undefined2 *)(param_2 + 0x10);
  *(undefined1 *)(lVar7 + 0x16) = 0;
  *(undefined2 *)(lVar7 + 0x12) = uVar2;
  iVar1 = *(int *)(lVar6 + 0x28);
  *(undefined2 *)(lVar7 + 0x14) = uVar3;
  if (iVar1 == 1) {
    uVar5 = CsrBtMapcGetNewNotiInstanceId(param_1);
    *(char *)(lVar6 + 0x40) = (char)uVar5;
    uVar9 = ObexUtilInitEx(CSR_BT_MAPC_IFACEQUEUE,lVar6,uVar5,0,0);
    *(undefined8 *)(lVar6 + 0x48) = uVar9;
    ObexUtilServAddAddress(uVar9,*(undefined8 *)(param_2 + 4));
    ObexUtilServActivateStartEx
              (*(undefined8 *)(lVar6 + 0x48),*(undefined2 *)(lVar6 + 0x50),0x1133,4000000,
               *(undefined1 *)(param_1 + 0xc0),*(undefined2 *)(param_1 + 0xc2),0,0xfffffffe,0xfffe,
               0xffff,0,0x100000,FUN_00376924,&LAB_00377220,0,0,&LAB_00377168,FUN_0037657c,0,
               &LAB_003767f8,0,*(undefined2 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x16),1);
  }
  puVar8 = (undefined2 *)CsrPmemAlloc(4);
  uVar2 = *(undefined2 *)(param_2 + 0xe);
  *puVar8 = 0x8200;
  puVar8[1] = 0x20;
  CsrSchedMessagePut(uVar2,300,puVar8);
  return 0;
}

