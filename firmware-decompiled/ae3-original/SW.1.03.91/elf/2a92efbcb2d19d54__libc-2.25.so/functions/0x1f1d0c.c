// 功能：功能未能确认；可见对 xdrmem_create、xdr_authunix_parms 的调用。
// rea decompile_all
// name: FUN_001f1d0c
// address: 0x1f1d0c
// body: available
// range: 0x1f1d0c-0x1f1e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool_t FUN_001f1d0c(undefined8 *param_1)

{
  undefined8 uVar1;
  bool_t bVar2;
  bool_t bVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  timeval local_68;
  authunix_parms local_58;
  XDR local_30;
  
  puVar5 = (undefined8 *)param_1[8];
  bVar3 = 0;
  if ((caddr_t)param_1[1] != (caddr_t)puVar5[1]) {
    puVar5[6] = puVar5[6] + 1;
    local_58.aup_machname = (char *)0x0;
    local_58.aup_gids = (__gid_t *)0x0;
    xdrmem_create(&local_30,(caddr_t)puVar5[1],*(u_int *)(puVar5 + 2),XDR_DECODE);
    bVar2 = xdr_authunix_parms(&local_30,&local_58);
    bVar3 = 0;
    if (bVar2 != 0) {
      gettimeofday(&local_68,(__timezone_ptr_t)0x0);
      local_30.x_op = XDR_ENCODE;
      local_58.aup_time = local_68.tv_sec;
      (*(local_30.x_ops)->x_setpostn)(&local_30,0);
      bVar3 = xdr_authunix_parms(&local_30,&local_58);
      if (bVar3 != 0) {
        uVar1 = puVar5[1];
        uVar4 = puVar5[2];
        *param_1 = *puVar5;
        param_1[1] = uVar1;
        param_1[2] = uVar4;
        FUN_001f1c60(param_1);
      }
    }
    local_30.x_op = XDR_FREE;
    xdr_authunix_parms(&local_30,&local_58);
    if ((local_30.x_ops)->x_destroy != (_func_6239 *)0x0) {
      (*(local_30.x_ops)->x_destroy)(&local_30);
    }
  }
  return bVar3;
}

