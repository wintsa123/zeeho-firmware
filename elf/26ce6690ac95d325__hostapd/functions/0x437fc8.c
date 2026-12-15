// 功能：功能未能确认；可见对 send、__errno_location 的调用。
// rea decompile_all
// name: FUN_00437fc8
// address: 0x437fc8
// body: available
// range: 0x437fc8-0x438113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00437fc8(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  sockaddr local_90;
  int local_80;
  undefined2 local_7c;
  undefined2 uStack_7a;
  undefined2 uStack_78;
  undefined2 uStack_76;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined4 uStack_70;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_00428a48(*param_1,param_2 + 0x10,0x20,1,"IAPP-ADD.request(seq=%d)",0);
  local_80 = -1;
  local_7c = 0xffff;
  uStack_7a = (undefined2)*(undefined4 *)(param_2 + 0x10);
  uStack_78 = (undefined2)*(undefined4 *)(param_2 + 0x12);
  uStack_76 = (undefined2)((uint)*(undefined4 *)(param_2 + 0x12) >> 0x10);
  uStack_74 = 0x600;
  uStack_72 = 0x100;
  uStack_70 = 0x20181af;
  sVar2 = send(*(int *)(param_1 + 3),&local_80,0x14,0);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_00427ff0(3,"send[L2 Update]: %s",pcVar4);
  }
  uVar1 = *(ushort *)(param_1 + 1);
  *(ushort *)(param_1 + 1) = uVar1 + 1;
  local_80 = (uint)(ushort)(uVar1 >> 8 | uVar1 << 8) << 0x10;
  local_7c = 0x1000;
  uStack_7a = 6;
  uStack_78 = (undefined2)*(undefined4 *)(param_2 + 0x10);
  uStack_76 = (undefined2)*(undefined4 *)(param_2 + 0x12);
  uStack_74 = (undefined2)((uint)*(undefined4 *)(param_2 + 0x12) >> 0x10);
  local_90.sa_data._2_4_ = *(undefined4 *)(param_1 + 2);
  local_90.sa_family = 2;
  local_90.sa_data[0] = '\r';
  local_90.sa_data[1] = -0x43;
  local_90.sa_data[6] = '\0';
  local_90.sa_data[7] = '\0';
  local_90.sa_data[8] = '\0';
  local_90.sa_data[9] = '\0';
  local_90.sa_data[10] = '\0';
  local_90.sa_data[0xb] = '\0';
  local_90.sa_data[0xc] = '\0';
  local_90.sa_data[0xd] = '\0';
  uStack_72 = 0;
  sVar2 = sendto(*(int *)((long)param_1 + 0x14),&local_80,0x10,0,&local_90,0x10);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_00427ff0(3,"sendto[IAPP-ADD]: %s",pcVar4);
  }
  return;
}

