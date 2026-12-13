// 功能：功能未能确认；函数体调用了 FUN_0041af0c、FUN_00438c60。
// rea decompile_all
// name: FUN_0043a574
// address: 0x43a574
// body: available
// range: 0x43a574-0x43a73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a668 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043a574(long *param_1,undefined8 param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  
  FUN_0041af0c(param_3 + 0x10);
  FUN_00438c60(param_1,param_3,0,param_4);
  lVar3 = *(long *)(param_4 + 0x38);
  if (lVar3 != 0) {
    iVar2 = FUN_0043f06c(*(undefined1 *)(lVar3 + 3),*(undefined1 *)(lVar3 + 4));
    if (iVar2 < 0) {
      puVar4 = *(undefined1 **)(param_4 + 0x38);
      FUN_004384a0(param_1,
                   "Unknown peer Listen channel: country=%c%c(0x%02x) reg_class=%u channel=%u",
                   *puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4]);
    }
    else {
      FUN_004384a0(param_1,"Update peer %02x:%02x:%02x:%02x:%02x:%02x Listen channel: %u -> %u MHz",
                   *(undefined1 *)(param_3 + 0x30),*(undefined1 *)(param_3 + 0x31),
                   *(undefined1 *)(param_3 + 0x32),*(undefined1 *)(param_3 + 0x33),
                   *(undefined1 *)(param_3 + 0x34),*(undefined1 *)(param_3 + 0x35),
                   *(undefined4 *)(param_3 + 0x20),iVar2);
      *(int *)(param_3 + 0x20) = iVar2;
    }
  }
  if (*(long *)(param_4 + 0x10) != 0) {
    FUN_0041711c(*(undefined8 *)(param_3 + 0x1e8));
    uVar5 = FUN_004171fc(*(undefined8 *)(param_4 + 0x10));
    *(undefined8 *)(param_3 + 0x1e8) = uVar5;
  }
  if ((*(uint *)(param_3 + 0x444) & 1) == 0) {
    FUN_004384a0(param_1,
                 "Created device entry based on GO Neg Req: %02x:%02x:%02x:%02x:%02x:%02x dev_capab=0x%x group_capab=0x%x name=\'%s\' listen_freq=%d"
                 ,*(undefined1 *)(param_3 + 0x30),*(undefined1 *)(param_3 + 0x31),
                 *(undefined1 *)(param_3 + 0x32),*(undefined1 *)(param_3 + 0x33),
                 *(undefined1 *)(param_3 + 0x34),*(undefined1 *)(param_3 + 0x35),
                 *(undefined1 *)(param_3 + 0x10a),*(undefined1 *)(param_3 + 0x10b),param_3 + 0x3e,
                 *(undefined4 *)(param_3 + 0x20));
  }
  else {
    *(uint *)(param_3 + 0x444) = *(uint *)(param_3 + 0x444) & 0xfffffffe;
    FUN_004384a0(param_1,"Completed device entry based on data from GO Negotiation Request");
  }
  uVar1 = *(uint *)(param_3 + 0x444);
  *(uint *)(param_3 + 0x444) = uVar1 & 0xffffefff;
  if ((uVar1 >> 7 & 1) == 0) {
    (**(code **)(*param_1 + 0x4f0))
              (*(undefined8 *)(*param_1 + 0x4a8),param_2,param_3 + 0x30,(uVar1 ^ 0x8000) >> 0xf & 1)
    ;
    *(uint *)(param_3 + 0x444) = *(uint *)(param_3 + 0x444) | 0x8002;
    return;
  }
  FUN_004384a0(param_1,"Do not report rejected device");
  return;
}

