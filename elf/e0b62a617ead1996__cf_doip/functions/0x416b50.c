// 功能：功能未能确认；可见对 accept4、epoll_ctl 的调用。
// rea decompile_all
// name: FUN_00416b50
// address: 0x416b50
// body: available
// range: 0x416b50-0x416c7b inclusive
// range: 0x416ca0-0x416caf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416b50(long param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  lock_guard<std::mutex> alStack_58 [8];
  uint local_50 [10];
  epoll_event local_28;
  uint local_18;
  socklen_t local_14;
  undefined1 auStack_10 [16];
  
  local_14 = 0x10;
  local_18 = accept4(param_2,(sockaddr *)auStack_10,&local_14,0x800);
  if (-1 < (int)local_18) {
    local_28.events = 0x80000001;
    local_28._4_4_ = 0;
    local_28.data.u64._4_4_ = 0;
    local_28.data.fd = local_18;
    epoll_ctl(*(int *)(param_1 + 0xb0),1,local_18,&local_28);
    FUN_004191fc(local_50);
    local_50[0] = local_18;
                    /* try { // try from 00416be8 to 00416beb has its CatchHandler @ 00416c8c */
    std::lock_guard<std::mutex>::lock_guard(alStack_58,(mutex *)(param_1 + 0x188));
                    /* try { // try from 00416bf8 to 00416c0f has its CatchHandler @ 00416c7c */
    uVar2 = FUN_0041a53c(param_1 + 0xc0,&local_18);
    FUN_00419474(uVar2,local_50);
    std::lock_guard<std::mutex>::~lock_guard(alStack_58);
    uVar1 = local_50[0];
    uVar2 = FUN_00418664(param_1);
                    /* try { // try from 00416c30 to 00416c6f has its CatchHandler @ 00416c8c */
    FUN_00418368(param_1,uVar1,uVar2);
    pcVar3 = inet_ntoa((in_addr)auStack_10._4_4_);
    _mmi_vlog(6,&LAB_00426c58,0x1ad,"New client: %s fd:%d",pcVar3,local_18);
    FUN_00419450(local_50);
  }
  return;
}

