// 功能：功能未能确认；可见对 Socket_read、__errno_location 的调用。
// rea decompile_all
// name: FUN_0043bdcc
// address: 0x43bdcc
// body: available
// range: 0x43bdcc-0x43bf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043bdcc(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 *local_110;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [8];
  undefined1 auStack_f4 [244];
  
  local_138 = 0;
  local_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  local_110 = (undefined1 *)0x0;
  iVar1 = Socket_read(param_1,auStack_108,0x10);
  if (iVar1 < 0x10) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    Exception_throw(&IOException,"_pong","src/protocols/mongodb.c",0x6e,
                    "MONGODB: error receiving PING response -- %s",pcVar4,0);
  }
  iVar1 = FUN_0043bd98(auStack_100);
  local_130 = CONCAT44(local_130._4_4_,iVar1);
  if (iVar1 != 1) {
    Exception_throw(&ProtocolException,"_pong","src/protocols/mongodb.c",0x72,
                    "MONGODB: PING response error -- unexpected response id (%d)",iVar1,0);
  }
  iVar1 = FUN_0043bd98(auStack_fc);
  local_130 = CONCAT44(iVar1,(undefined4)local_130);
  if (iVar1 != 1) {
    Exception_throw(&ProtocolException,"_pong","src/protocols/mongodb.c",0x76,
                    "MONGODB: PING response error -- unexpected operation type (0x%x)",iVar1,0);
  }
  iVar1 = FUN_0043bd98(auStack_108);
  local_138 = CONCAT44(local_138._4_4_,iVar1);
  if (0x110 < iVar1) {
    iVar1 = 0x110;
  }
  iVar2 = Socket_read(param_1,auStack_108,iVar1 + -0x10);
  if (iVar2 != iVar1 + -0x10) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    Exception_throw(&IOException,"_pong","src/protocols/mongodb.c",0x7b,
                    "MONGODB: error receiving OP_REPLY data -- %s",pcVar4,0);
  }
  local_110 = auStack_f4;
  local_150 = 0x6b6f0100000011;
  uStack_148 = 0x3ff0000000000000;
  local_140 = 0;
  iVar1 = memcmp(local_110,&local_150,0x11);
  if (iVar1 != 0) {
    Exception_throw(&ProtocolException,"_pong","src/protocols/mongodb.c",0x86,
                    "MONGODB: PING response error -- invalid reply",0);
  }
  return;
}

