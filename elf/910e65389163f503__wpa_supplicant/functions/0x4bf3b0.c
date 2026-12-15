// 功能：功能未能确认；可见对 send、__errno_location 的调用。
// rea decompile_all
// name: FUN_004bf3b0
// address: 0x4bf3b0
// body: available
// range: 0x4bf3b0-0x4bf52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004bf3b0(long param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint local_30 [3];
  undefined8 local_24;
  ulong local_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  undefined4 local_4;
  
  local_24 = 0;
  local_14 = 0;
  uStack_c = 0;
  local_4 = 0;
  local_30[0] = 0x20;
  local_30[1] = 0x10013;
  local_1c = (ulong)param_2;
  DAT_0051d400 = DAT_0051d400 + 1;
  local_30[2] = DAT_0051d400;
  if (param_3 != -1) {
    puVar1 = (undefined4 *)FUN_0041522c((long)&local_14 + 4);
    *puVar1 = 0x110005;
    *(char *)(puVar1 + 1) = (char)param_3;
    local_30[0] = local_30[0] + 8;
  }
  if (param_4 != -1) {
    puVar1 = (undefined4 *)FUN_0041522c((long)local_30 + ((ulong)(local_30[0] + 3) & 0xfffffffc));
    *puVar1 = 0x100005;
    *(char *)(puVar1 + 1) = (char)param_4;
    local_30[0] = local_30[0] + 8;
  }
  if (param_3 + 1U < 3) {
    puVar6 = (&PTR_s_no_change_00509f30)[param_3 + 1U];
  }
  else {
    puVar6 = &DAT_004d5b43;
  }
  if (param_4 + 1U < 8) {
    puVar7 = (&PTR_s_no_change_00509f48)[param_4 + 1U];
  }
  else {
    puVar7 = &DAT_004d5b43;
  }
  FUN_004161dc(2,"netlink: Operstate: ifindex=%d linkmode=%d (%s), operstate=%d (%s)",param_2,
               param_3,puVar6,param_4,puVar7);
  sVar2 = send(*(int *)(param_1 + 8),local_30,(ulong)local_30[0],0);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_004161dc(2,"netlink: Sending operstate IFLA failed: %s (assume operstate is not supported)",
                 pcVar4);
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

