// 功能：功能未能确认；可见对 fcntl、sys_error 的调用。
// rea decompile_all
// name: FUN_0045e854
// address: 0x45e854
// body: available
// range: 0x45e854-0x45ea53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0045e854(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int __fd;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  if (param_3 < 9) {
    param_3 = 9;
  }
  __fd = fcntl(param_1,0,(ulong)(param_3 + 1));
  if ((__fd < 0) && (__fd = fcntl(param_1,0,10), __fd < 0)) {
    bVar1 = true;
    __fd = fcntl(param_1,0,0);
    if (__fd < 0) {
      sys_error("redirection error: cannot duplicate fd");
      return 0xffffffff;
    }
  }
  else {
    bVar1 = false;
  }
  iVar3 = fcntl(param_1,1,0);
  DAT_004b2870._0_4_ = 0;
  puVar4 = (undefined8 *)make_redirection(__fd,9,(ulong)DAT_004b2870._4_4_ << 0x20,0);
  *(uint *)((long)puVar4 + 0x14) = *(uint *)((long)puVar4 + 0x14) | 8;
  puVar5 = (undefined8 *)copy_redirects();
  if (param_1 == 0) {
    uVar7 = 6;
  }
  else {
    uVar7 = 7;
  }
  DAT_004b2870._0_4_ = __fd;
  puVar6 = (undefined8 *)make_redirection(param_1,uVar7,CONCAT44(DAT_004b2870._4_4_,__fd),0);
  uVar2 = *(uint *)((long)puVar6 + 0x14) | 8;
  if (bVar1) {
    uVar2 = *(uint *)((long)puVar6 + 0x14) | 0x48;
  }
  *(uint *)((long)puVar6 + 0x14) = uVar2;
  if ((iVar3 == 0 && 2 < param_1) && ((bool)(9 < __fd | bVar1))) {
    *(uint *)((long)puVar6 + 0x14) = uVar2 | 0x20;
  }
  *puVar6 = puVar4;
  *puVar4 = redirection_undo_list;
  redirection_undo_list = puVar6;
  *puVar5 = exec_redirection_undo_list;
  exec_redirection_undo_list = puVar5;
  if ((9 < param_1 && param_2 != 9) && (iVar3 != 0)) {
    DAT_004b2870._0_4_ = __fd;
    puVar4 = (undefined8 *)make_redirection(param_1,7,CONCAT44(DAT_004b2870._4_4_,__fd),0);
    *(uint *)((long)puVar4 + 0x14) = *(uint *)((long)puVar4 + 0x14) | 8;
    *puVar4 = exec_redirection_undo_list;
    exec_redirection_undo_list = puVar4;
  }
  if ((iVar3 != 0 || param_1 < 3) ||
     (uVar2 = *(uint *)((long)redirection_undo_list + 0x14) & 0x20,
     (*(uint *)((long)redirection_undo_list + 0x14) >> 5 & 1) != 0)) {
    fcntl(__fd,2,1);
    uVar2 = 0;
  }
  return uVar2;
}

