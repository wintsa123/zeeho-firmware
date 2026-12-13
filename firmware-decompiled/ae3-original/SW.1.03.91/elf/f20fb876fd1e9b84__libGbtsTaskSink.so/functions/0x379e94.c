// 功能：功能未能确认；可见对 CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateAndInsertAttribute 的调用。
// rea decompile_all
// name: CsrBtPacConnectReqHandler
// address: 0x379e94
// body: available
// range: 0x379e94-0x37a077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtPacConnectReqHandler(undefined2 *param_1,long param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  local_d = 0xf0;
  local_c = 0xf0;
  local_f = 0x61;
  local_a = 0x11;
  local_e = 0x35;
  local_8 = 9;
  local_b = 0xc5;
  local_6 = 8;
  local_9 = 0xd8;
  local_3 = 0xc;
  local_10 = 0x79;
  local_4 = 0x20;
  local_7 = 0x66;
  local_1 = 0x66;
  local_2 = 0x9a;
  local_5 = 0;
  local_28 = 0;
  uVar5 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x112f,&local_18);
  CsrBtUtilSdrCreateAndInsertAttribute(uVar5,local_18 & 0xffff,0x314,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(uVar5,local_18 & 0xffff,0x317,0,0);
  CsrBtUtilSdrInsertLocalServerChannel(uVar5,local_18 & 0xffff,0xff);
  CsrBtUtilSdrCreateAndInsertAttribute(uVar5,local_18 & 0xffff,0x200,0,0);
  local_20 = uVar5;
  local_18 = CsrMemDup(&local_10,0x10);
  uVar5 = *(undefined8 *)(param_1 + 4);
  *param_1 = *(undefined2 *)(param_2 + 2);
  uVar1 = *(undefined2 *)(param_2 + 4);
  uVar2 = *(undefined2 *)(param_2 + 0x10);
  uVar3 = param_1[8];
  cVar4 = is_pts_test();
  ObexUtilConnectRequestEx
            (uVar5,&local_20,*(undefined8 *)(param_2 + 8),uVar3,uVar1,0,&local_18,0x10,0,0,2000000,
             &local_28,0,0,0,0,0,FUN_003792f8,FUN_003792d8,FUN_003792a8,FUN_003798e8,uVar2,
             cVar4 == '\x01');
  return;
}

